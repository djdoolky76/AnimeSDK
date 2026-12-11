#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DynamicDataHolder.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DictionaryDataHolder_2_TypeDefinitionIndex = 39368;

	template <typename T1, typename T2>
	class DictionaryDataHolder_2 : public ::miHoYo::HYG::DynamicDataHolder
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, T2>* dictionary; // 0x0
	};
}
