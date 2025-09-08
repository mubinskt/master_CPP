#pragma once
#include<type_traits>

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<typename T::value_type>>>
class Statistics
{
	//static_assert inside the class
	/*static_assert(std::is_arithmetic_v<typename T::value_type>,
		"Statistics only supports containers of arithmetic types.");*/

	public:
	Statistics(T container)
	{
		Container = container;
	}

	T Container;

	typename T::value_type mean() 
	{
		double sum = 0;
		for (typename T::iterator it= Container.begin(); it != Container.end(); it++)
		{
			sum += *it;
		}

		return (sum / (Container.size()));
	}

	typename T::value_type median() 
	{
		if (std::is_same<T, std::list<typename T::value_type>>::value)
		{
			//for list<T> type
			Container.sort();
		}
		else 
		{
			std::sort(Container.begin(), Container.end());
		}
		//

		if (Container.size() % 2 == 0)
		{
			return Container[Container.size() / 2];
		}
		else 
		{
			return (Container[Container.size() / 2] + (Container[(Container.size() / 2) + 1])) / 2;
		}
	}

	T mode();

private:
	template <typename Container, is_same<Container, std::list<typename Container::value_type>>::value> 
	sortConatiner(Container) 
	{

	}
};


