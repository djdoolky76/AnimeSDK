#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEIN_2_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x883C00)
#define MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEIN_2_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIQuestionsAnswerWidgetController___c__DisplayClass61_0___TryNextNpc_g__BottomFadeIn_2_d_TypeDefinitionIndex = 77025;

	struct alignas(8) UIQuestionsAnswerWidgetController___c__DisplayClass61_0___TryNextNpc_g__BottomFadeIn_2_d
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEIN_2_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEIN_2_D_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
