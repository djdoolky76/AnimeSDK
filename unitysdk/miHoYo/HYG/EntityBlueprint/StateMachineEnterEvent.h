#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityBlueprint/StateMachineStateLifecycleEvent.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/StateMachineLifecyclePhase.h"

#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINEENTEREVENT_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xCABE2C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINEENTEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCABE2B0)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int StateMachineEnterEvent_TypeDefinitionIndex = 1651;

	class StateMachineEnterEvent : public ::miHoYo::HYG::EntityBlueprint::StateMachineStateLifecycleEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINEENTEREVENT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase get_Phase()
		{
			return ((::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINEENTEREVENT_GET_PHASE_OFFSET))(this);
		}
	};
}
