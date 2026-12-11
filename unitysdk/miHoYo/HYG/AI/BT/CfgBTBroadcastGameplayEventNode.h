#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA863100)
#define MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA863260)
#define MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA863390)
#define MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA863240)
#define MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA863250)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTBroadcastGameplayEventNode_TypeDefinitionIndex = 3301;

	class CfgBTBroadcastGameplayEventNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Boolean UseConfigVar; // 0x60
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x64
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* TagConfigVar; // 0x68
		::System::Boolean Global; // 0x70
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* TargetEntityVar; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBROADCASTGAMEPLAYEVENTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
