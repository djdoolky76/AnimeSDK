#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeLinesNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_ACTIVESELECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xA807BC0)
#define MIHOYO_HYG_AI_BT_ACTIVESELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA807D80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ActiveSelector_TypeDefinitionIndex = 3064;

	class ActiveSelector : public ::miHoYo::HYG::AI::BT::CompositeLinesNode
	{
	public:
		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVESELECTOR__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVESELECTOR_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
