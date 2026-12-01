#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class ILMDMMJIJEI_ELKOFFCHEBD;
namespace MoleMole { class UIActivityReturnRewardPolychromesWidgetController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_UIACTIVITYRETURNREWARDPOLYCHROMESWIDGETCONTROLLER__PLAYPROGRESSCHANGEANIM_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88CC60)
#define MOLEMOLE_UIACTIVITYRETURNREWARDPOLYCHROMESWIDGETCONTROLLER__PLAYPROGRESSCHANGEANIM_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityReturnRewardPolychromesWidgetController__PlayProgressChangeAnim_d__1_TypeDefinitionIndex = 44542;

	template <typename T>
	struct alignas(8) UIActivityReturnRewardPolychromesWidgetController__PlayProgressChangeAnim_d__1
	{
		::ILMDMMJIJEI_ELKOFFCHEBD* _finalView_5__3; // 0x10
		::MoleMole::UIActivityReturnRewardPolychromesWidgetController* __4__this; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::UnityEngine::AnimationCurve* _curve_5__4; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Single _totalTime_5__5; // 0x48
		::System::UInt32 targetNum; // 0x4C
		::System::Single _maxLimit_5__6; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::UInt32 _oriNum_5__7; // 0x58
		::System::Single _passTime_5__2; // 0x5C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNREWARDPOLYCHROMESWIDGETCONTROLLER__PLAYPROGRESSCHANGEANIM_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNREWARDPOLYCHROMESWIDGETCONTROLLER__PLAYPROGRESSCHANGEANIM_D__1_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
