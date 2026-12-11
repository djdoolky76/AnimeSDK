#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xD44E820)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD44E8C0)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD44E810)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE___IFIXBASEPROXY_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xD44E800)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD44E7F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPlaySSNode_TypeDefinitionIndex = 18521;

	class CfgBTPlaySSNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_BuildConfigVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE___IFIXBASEPROXY_BUILDCONFIGVAR_OFFSET))(this);
		}

		::System::Void BuildConfigVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE_BUILDCONFIGVAR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYSSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
