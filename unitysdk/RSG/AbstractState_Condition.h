#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

namespace RSG
{
	inline static constexpr unsigned int AbstractState_Condition_TypeDefinitionIndex = 14537;

	struct alignas(8) AbstractState_Condition
	{
		::System::Func_1<::System::Boolean>* Predicate; // 0x10
		::System::Action* Action; // 0x18
	};
}
