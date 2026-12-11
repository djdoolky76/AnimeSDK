#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_FSM_STATE_GET_CANENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7B30)
#define ANIMANCER_FSM_STATE_GET_CANEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7B40)
#define ANIMANCER_FSM_STATE_ONENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7B00)
#define ANIMANCER_FSM_STATE_ONEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7B10)
#define ANIMANCER_FSM_STATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7B20)

namespace Animancer::FSM
{
	inline static constexpr unsigned int State_TypeDefinitionIndex = 61397;

	class State : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnterState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATE_ONENTERSTATE_OFFSET))(this);
		}

		::System::Void OnExitState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATE_ONEXITSTATE_OFFSET))(this);
		}

		::System::Boolean get_CanEnterState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATE_GET_CANENTERSTATE_OFFSET))(this);
		}

		::System::Boolean get_CanExitState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATE_GET_CANEXITSTATE_OFFSET))(this);
		}
	};
}
