#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_SEQUENCER_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xC403030)
#define MIHOYO_HYG_AI_BT_SEQUENCER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC403190)
#define MIHOYO_HYG_AI_BT_SEQUENCER__CTOR_OFFSET UNITYSDK_OFFSET(0xC402FB0)
#define MIHOYO_HYG_AI_BT_SEQUENCER___IFIXBASEPROXY_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xC403020)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int Sequencer_TypeDefinitionIndex = 12786;

	class Sequencer : public ::miHoYo::HYG::AI::BT::CompositeNode
	{
	public:
		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SEQUENCER__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BB578268137759BE, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E69A57FE9294A46A, ::System::Single F2529F2A3B190D25, ::System::Boolean& AB3BFA0B2253C364)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SEQUENCER___IFIXBASEPROXY_ONCHILDRUN_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C, ::System::Boolean& E04ADE9B4A538C63)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SEQUENCER_ONCHILDRUN_OFFSET))(this, E2CEC2A6690E15E9, F60224A0BF10C6B4, E137857F053F828C, E04ADE9B4A538C63);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SEQUENCER_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
