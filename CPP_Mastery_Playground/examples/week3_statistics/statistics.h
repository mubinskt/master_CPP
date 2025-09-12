#pragma once
#include<type_traits>
#include<vector>
#include<list>
#include <algorithm> 


template <typename Container>
std::enable_if_t<std::is_same<Container, std::list<typename Container::value_type>>::value, void> sortConatiner(Container& container)
{
	container.sort();
}

// temporarily making it int return , so compiler could diferntiate between two signatures of sortConatiner, AI sugeested to use
// Tag dispatching - An Advanced CPP thing to differentiate here
template <typename Container>
std::enable_if_t<std::is_same<Container, std::vector<typename Container::value_type>>::value, int> sortConatiner(Container& container)
{
	std::sort(container.begin(), container.end());
	return 1;
}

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
		sortConatiner(Container);

		for (typename T::iterator it = Conatiner.begin(); it < Container.end(); it++) {

		}

		/*if (Container.size() % 2 == 0)
		{
			return Container[Container.size() / 2];
		}
		else 
		{
			return (Container[Container.size() / 2] + (Container[(Container.size() / 2) + 1])) / 2;
		}*/
		return 1;
	}

	T mode();

private:

	
};