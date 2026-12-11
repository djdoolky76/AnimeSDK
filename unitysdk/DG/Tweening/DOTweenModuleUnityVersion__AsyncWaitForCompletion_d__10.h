#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/YieldAwaitable_YieldAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace DG::Tweening { class Tween; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORCOMPLETION_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x852D440)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORCOMPLETION_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x852D740)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUnityVersion__AsyncWaitForCompletion_d__10_TypeDefinitionIndex = 46923;

	struct alignas(8) DOTweenModuleUnityVersion__AsyncWaitForCompletion_d__10
	{
		::DG::Tweening::Tween* t; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Runtime::CompilerServices::YieldAwaitable_YieldAwaiter __u__1; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x34

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORCOMPLETION_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORCOMPLETION_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
