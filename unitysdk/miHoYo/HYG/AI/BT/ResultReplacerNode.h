#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/DecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_RESULTREPLACERNODE_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xBD27B10)
#define MIHOYO_HYG_AI_BT_RESULTREPLACERNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xBD27C00)
#define MIHOYO_HYG_AI_BT_RESULTREPLACERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD27AC0)
#define MIHOYO_HYG_AI_BT_RESULTREPLACERNODE___IFIXBASEPROXY_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xBD27CD0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ResultReplacerNode_TypeDefinitionIndex = 10564;

	class ResultReplacerNode : public ::miHoYo::HYG::AI::BT::DecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _fromFailure; // 0x58
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _fromSuccess; // 0x5C

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::BehaviourTreeResult FEBE16B3F5CD8E66, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F57EE233994F08D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESULTREPLACERNODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153, FEBE16B3F5CD8E66, F57EE233994F08D2);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FFBE49A82BA1ACC4, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C, ::System::Boolean& E04ADE9B4A538C63)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESULTREPLACERNODE_ONCHILDRUN_OFFSET))(this, FFBE49A82BA1ACC4, F60224A0BF10C6B4, E137857F053F828C, E04ADE9B4A538C63);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESULTREPLACERNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BB578268137759BE, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E69A57FE9294A46A, ::System::Single F2529F2A3B190D25, ::System::Boolean& AB3BFA0B2253C364)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESULTREPLACERNODE___IFIXBASEPROXY_ONCHILDRUN_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}
	};
}
