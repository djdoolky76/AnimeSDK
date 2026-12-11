#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define ANIMANCER_FSM_STATEBEHAVIOUR_GET_CANENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7BF0)
#define ANIMANCER_FSM_STATEBEHAVIOUR_GET_CANEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C10)
#define ANIMANCER_FSM_STATEBEHAVIOUR_ONENTERSTATE_OFFSET UNITYSDK_OFFSET(0x61D7C00)
#define ANIMANCER_FSM_STATEBEHAVIOUR_ONEXITSTATE_OFFSET UNITYSDK_OFFSET(0x61D7B70)
#define ANIMANCER_FSM_STATEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7B50)

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateBehaviour_TypeDefinitionIndex = 61401;

	class StateBehaviour : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnExitState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATEBEHAVIOUR_ONEXITSTATE_OFFSET))(this);
		}

		::System::Boolean get_CanEnterState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATEBEHAVIOUR_GET_CANENTERSTATE_OFFSET))(this);
		}

		::System::Void OnEnterState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATEBEHAVIOUR_ONENTERSTATE_OFFSET))(this);
		}

		::System::Boolean get_CanExitState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FSM_STATEBEHAVIOUR_GET_CANEXITSTATE_OFFSET))(this);
		}
	};
}
