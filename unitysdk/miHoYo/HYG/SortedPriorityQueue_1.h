#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SortedPriorityQueue_1_TypeDefinitionIndex = 14590;

	template <typename T>
	class SortedPriorityQueue_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _items; // 0x0
		::System::Comparison_1<::System::Object*>* _comparison; // 0x0
	};
}
