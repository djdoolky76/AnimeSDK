#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/EnvironmentalBubbleParam.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_GET_ENVIRONMENTALBUBBLEPARAM_OFFSET UNITYSDK_OFFSET(0xCC21730)
#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC21650)
#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xCC21750)
#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC21640)
#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC21620)
#define MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xCC21630)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTEnvironmentalBubbleNode_TypeDefinitionIndex = 15718;

	class CfgBTEnvironmentalBubbleNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam _environmentalBubbleParam; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam get_EnvironmentalBubbleParam()
		{
			return ((::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_GET_ENVIRONMENTALBUBBLEPARAM_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTENVIRONMENTALBUBBLENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
