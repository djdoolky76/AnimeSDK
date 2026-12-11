#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/YieldAwaitable_YieldAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace DG::Tweening { class Tween; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORPOSITION_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x852DE60)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORPOSITION_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x852E180)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUnityVersion__AsyncWaitForPosition_d__14_TypeDefinitionIndex = 46926;

	struct alignas(8) DOTweenModuleUnityVersion__AsyncWaitForPosition_d__14
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::DG::Tweening::Tween* t; // 0x28
		::System::Single position; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::Runtime::CompilerServices::YieldAwaitable_YieldAwaiter __u__1; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORPOSITION_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION__ASYNCWAITFORPOSITION_D__14_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
