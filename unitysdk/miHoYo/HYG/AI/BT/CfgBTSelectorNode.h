#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTCompositeNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSELECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC908070)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9081C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSelectorNode_TypeDefinitionIndex = 14844;

	class CfgBTSelectorNode : public ::miHoYo::HYG::AI::BT::CfgBTCompositeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTORNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
