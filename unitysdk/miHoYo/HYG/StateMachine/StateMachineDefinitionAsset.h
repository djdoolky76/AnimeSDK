#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEDEFINITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x13D21910)

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int StateMachineDefinitionAsset_TypeDefinitionIndex = 60954;

	class StateMachineDefinitionAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEDEFINITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
