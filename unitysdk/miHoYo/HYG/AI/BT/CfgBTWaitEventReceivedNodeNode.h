#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class BBKeySelectorBase; }

#define MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBFBA60)
#define MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBBFBBB0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBFBA50)
#define MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBFBBA0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBBFBB90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTWaitEventReceivedNodeNode_TypeDefinitionIndex = 10332;

	class CfgBTWaitEventReceivedNodeNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::miHoYo::HYG::DataSharing::BBKeySelectorBase* SelectorBase; // 0x70
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x78
		::System::Single OuterRadius; // 0x7C
		::System::Single InnerRadius; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITEVENTRECEIVEDNODENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
