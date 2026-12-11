#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTWaitAbilityAIResultNode_CustomResult.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8ABD80)
#define MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB8ABEB0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8ABEA0)
#define MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8ABD70)
#define MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB8AC020)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTWaitAbilityAIResultNode_TypeDefinitionIndex = 9277;

	class CfgBTWaitAbilityAIResultNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x60
		::miHoYo::HYG::AI::BT::CfgBTWaitAbilityAIResultNode_CustomResult resultWhenAbilityIsNotActive; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}
	};
}
