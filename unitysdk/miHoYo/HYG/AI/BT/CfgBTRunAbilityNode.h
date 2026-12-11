#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTRunAbilityNode_RunAbilityPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class CustomEventDataConfigVarWrapper; }

#define MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7AED90)
#define MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA7AEF20)
#define MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7AF000)
#define MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7AF020)
#define MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA7AF010)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRunAbilityNode_TypeDefinitionIndex = 3000;

	class CfgBTRunAbilityNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x60
		::System::Boolean attemptToStopBehavior; // 0x70
		::System::Boolean attemptToResetPosture; // 0x71
		::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy runningPolicy; // 0x72
		::System::Boolean provideEventData; // 0x73
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* eventTag; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* target; // 0x80
		::miHoYo::HYG::Entities::GameplayEvents::CustomEventDataConfigVarWrapper* customEventDataWrapper; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRUNABILITYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
