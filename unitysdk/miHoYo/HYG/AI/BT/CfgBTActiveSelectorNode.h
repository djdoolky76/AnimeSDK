#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTCompositeNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTACTIVESELECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA5728A0)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVESELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA572990)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTActiveSelectorNode_TypeDefinitionIndex = 25356;

	class CfgBTActiveSelectorNode : public ::miHoYo::HYG::AI::BT::CfgBTCompositeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVESELECTORNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVESELECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
