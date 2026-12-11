#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_GET_TARGETPOSKEY_OFFSET UNITYSDK_OFFSET(0xC77D580)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_GET_TARGETQUATERNIONKEY_OFFSET UNITYSDK_OFFSET(0xC77D6D0)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC77D6F0)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC77D590)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC77D6E0)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC77D7E0)
#define MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC77D570)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSetTaskPositionNode_TypeDefinitionIndex = 14134;

	class CfgBTSetTaskPositionNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetPosKey; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetQuaternionKey; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_TargetPosKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_GET_TARGETPOSKEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_TargetQuaternionKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE_GET_TARGETQUATERNIONKEY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTASKPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
