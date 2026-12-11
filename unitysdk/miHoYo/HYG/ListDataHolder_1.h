#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DynamicDataHolder.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ListDataHolder_1_TypeDefinitionIndex = 27489;

	template <typename T>
	class ListDataHolder_1 : public ::miHoYo::HYG::DynamicDataHolder
	{
	public:
		::System::Collections::Generic::List_1<T>* list; // 0x0
	};
}
