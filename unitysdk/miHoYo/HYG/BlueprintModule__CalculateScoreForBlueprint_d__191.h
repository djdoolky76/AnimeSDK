#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ValueTaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_D__191_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC5628B0)
#define MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_D__191_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xC563130)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule__CalculateScoreForBlueprint_d__191_TypeDefinitionIndex = 13180;

	struct alignas(8) BlueprintModule__CalculateScoreForBlueprint_d__191
	{
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Runtime::CompilerServices::ValueTaskAwaiter_1<::System::Boolean> __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::UInt64 blueprintGuid; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_D__191_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_D__191_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
