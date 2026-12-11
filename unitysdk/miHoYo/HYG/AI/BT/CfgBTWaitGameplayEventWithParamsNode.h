#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class BBKeySelectorBase; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB5BFD0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBB5BEB0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB5C160)
#define MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB5BEA0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBB5C150)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTWaitGameplayEventWithParamsNode_TypeDefinitionIndex = 10042;

	class CfgBTWaitGameplayEventWithParamsNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Boolean UseConfigVar; // 0x60
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x64
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* TagConfigVar; // 0x68
		::miHoYo::HYG::DataSharing::BBKeySelectorBase* EventParamSelector; // 0x70
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InstigatorKey; // 0x78
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetKey; // 0x88
		::System::Boolean ReceiveGlobalEvent; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITGAMEPLAYEVENTWITHPARAMSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}
	};
}
