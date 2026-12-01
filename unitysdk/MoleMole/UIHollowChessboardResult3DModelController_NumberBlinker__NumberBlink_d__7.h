#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HueAndSaturationGroup;
class NumberBlinkConfig;
namespace MoleMole { class UIHollowChessboardResult3DModelController_NumberBlinker; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NUMBERBLINKER__NUMBERBLINK_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x888FA0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NUMBERBLINKER__NUMBERBLINK_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowChessboardResult3DModelController_NumberBlinker__NumberBlink_d__7_TypeDefinitionIndex = 78951;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
	struct alignas(8) UIHollowChessboardResult3DModelController_NumberBlinker__NumberBlink_d__7
	{
		::HueAndSaturationGroup* _rightGroup_5__9; // 0x10
		::MoleMole::UIHollowChessboardResult3DModelController_NumberBlinker* __4__this; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::NumberBlinkConfig* configNumberBlinkConfig; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::HueAndSaturationGroup* _leftGroup_5__8; // 0x50
		::System::Int32 _lastLeftCache_5__5; // 0x58
		::System::Int32 _lastRightCache_5__6; // 0x5C
		::System::Int32 __1__state; // 0x60
		::System::Single _curPrefabTime_5__4; // 0x64
		::System::Int32 _lastChangeHueCount_5__7; // 0x68
		::System::Single _totalTime_5__2; // 0x6C
		::System::Single _curTime_5__3; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NUMBERBLINKER__NUMBERBLINK_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NUMBERBLINKER__NUMBERBLINK_D__7_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
