#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEOUT_5_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x81E770)
#define MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEOUT_5_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIQuestionsAnswerWidgetController___c__DisplayClass61_0___TryNextNpc_g__BottomFadeOut_5_d_TypeDefinitionIndex = 77024;

	struct alignas(8) UIQuestionsAnswerWidgetController___c__DisplayClass61_0___TryNextNpc_g__BottomFadeOut_5_d
	{
		::System::Object* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEOUT_5_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERWIDGETCONTROLLER___C__DISPLAYCLASS61_0___TRYNEXTNPC_G__BOTTOMFADEOUT_5_D_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
