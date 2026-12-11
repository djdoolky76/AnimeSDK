#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTPlayATLAbilityNode_PlayATLPolicy.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTRunAbilityNode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6E420)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E6E330)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6E2A0)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6E290)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E6E410)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPlayATLAbilityNode_TypeDefinitionIndex = 21577;

	class CfgBTPlayATLAbilityNode : public ::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTPlayATLAbilityNode_PlayATLPolicy playingPolicy; // 0x90
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTag; // 0x98
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* atlName; // 0xA0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* loopDuration; // 0xA8
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* startBlock; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYATLABILITYNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
