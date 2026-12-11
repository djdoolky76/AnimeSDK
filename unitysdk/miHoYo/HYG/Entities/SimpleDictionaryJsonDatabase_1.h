#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SimpleDictionaryJsonDatabase_1_TypeDefinitionIndex = 88;

	template <typename T>
	class SimpleDictionaryJsonDatabase_1 : public ::miHoYo::HYG::ConfigDatabase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, T>* _dataDict; // 0x0
	};
}
