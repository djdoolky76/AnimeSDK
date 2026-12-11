#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IdSelector_IdSelectorRecordData_TypeDefinitionIndex = 5123;

	struct alignas(8) IdSelector_IdSelectorRecordData
	{
		::Il2CppArray<::System::UInt64>* selectorIds; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* choiceHistory; // 0x18
	};
}
