#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAFB3150)
#define MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB3130)
#define MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAFB3140)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRestartOnResumeNode_TypeDefinitionIndex = 5728;

	class CfgBTRestartOnResumeNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESTARTONRESUMENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
