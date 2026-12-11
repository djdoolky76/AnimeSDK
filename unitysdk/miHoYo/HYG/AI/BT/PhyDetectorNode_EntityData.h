#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_ENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC595820)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PhyDetectorNode_EntityData_TypeDefinitionIndex = 13267;

	class PhyDetectorNode_EntityData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity entity; // 0x10
		::miHoYo::HYG::AI::BT::BehaviourTreeResult result; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_ENTITYDATA__CTOR_OFFSET))(this);
		}
	};
}
