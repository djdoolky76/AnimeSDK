#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncValueTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE__PRECHECKBLUEPRINTCALCULATE_D__182_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC563190)
#define MIHOYO_HYG_BLUEPRINTMODULE__PRECHECKBLUEPRINTCALCULATE_D__182_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xC564010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule__PrecheckBlueprintCalculate_d__182_TypeDefinitionIndex = 13181;

	struct alignas(8) BlueprintModule__PrecheckBlueprintCalculate_d__182
	{
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::ValueTuple_2<::System::Boolean, ::System::UInt64>>*> __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x18
		::System::Byte _padding0[0x18];
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x38
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__PRECHECKBLUEPRINTCALCULATE_D__182_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__PRECHECKBLUEPRINTCALCULATE_D__182_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
