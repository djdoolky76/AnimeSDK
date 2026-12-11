#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RangeTriggerData_TypeDefinitionIndex = 342;

	struct alignas(8) RangeTriggerData
	{
		::System::Boolean isBindEntity; // 0x10
		::System::Byte _padding0[0x7];
		::System::UInt64 bindEntityGUID; // 0x18
		::UnityEngine::Vector3 pos; // 0x20
		::System::Single range; // 0x2C
		::System::Action* onEnter; // 0x30
		::System::Action* onExit; // 0x38
		::System::Boolean repeat; // 0x40
		::System::Byte _padding1[0x7];
		::System::UInt64 triggerGuid; // 0x48
		::System::Func_1<::System::Boolean>* canTrigger; // 0x50
	};
}
