#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define MIHOYO_HYG_ENTITYINTERACT_SETSTATEMACHINEFURNITUREUINTVARIABLEACTIONNODE_TOGRAPHVARIANT_OFFSET UNITYSDK_OFFSET(0xAF14290)
#define MIHOYO_HYG_ENTITYINTERACT_SETSTATEMACHINEFURNITUREUINTVARIABLEACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF14280)

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int SetStateMachineFurnitureUIntVariableActionNode_TypeDefinitionIndex = 714;

	class SetStateMachineFurnitureUIntVariableActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_SETSTATEMACHINEFURNITUREUINTVARIABLEACTIONNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::StateMachine::GraphVariant ToGraphVariant(::System::UInt32 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_SETSTATEMACHINEFURNITUREUINTVARIABLEACTIONNODE_TOGRAPHVARIANT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
