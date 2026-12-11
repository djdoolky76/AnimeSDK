#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define ANIMANCER_FSM_DELEGATESTATE_GET_CANENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C90)
#define ANIMANCER_FSM_DELEGATESTATE_GET_CANEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C20)
#define ANIMANCER_FSM_DELEGATESTATE_ONENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C70)
#define ANIMANCER_FSM_DELEGATESTATE_ONEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C40)
#define ANIMANCER_FSM_DELEGATESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7C60)

namespace Animancer::FSM
{
	inline static constexpr unsigned int DelegateState_TypeDefinitionIndex = 61410;

	class DelegateState : public ::System::Object
	{
	public:
		::System::Action* onExit; // 0x10
		::System::Func_1<::System::Boolean>* canEnter; // 0x18
		::System::Func_1<::System::Boolean>* canExit; // 0x20
		::System::Action* onEnter; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_DELEGATESTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_CanExitState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_DELEGATESTATE_GET_CANEXITSTATE_OFFSET))(this);
		}

		::System::Void OnExitState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_DELEGATESTATE_ONEXITSTATE_OFFSET))(this);
		}

		::System::Void OnEnterState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_DELEGATESTATE_ONENTERSTATE_OFFSET))(this);
		}

		::System::Boolean get_CanEnterState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_DELEGATESTATE_GET_CANENTERSTATE_OFFSET))(this);
		}
	};
}
