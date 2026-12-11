#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_OrderSatisfactionResult_TypeDefinitionIndex = 141;

	struct alignas(8) MiTaiModule_OrderSatisfactionResult
	{
		::System::Boolean OverallSatisfied; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* ConditionSatisfactionDetails; // 0x18
		::System::Boolean AllBestChoicesSatisfied; // 0x20
		::System::Boolean AnyOptionalSatisfied; // 0x21
		::System::Boolean AllOptionalSatisfied; // 0x22
	};
}
