#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2C1A0)
#define MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E2C060)
#define MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2C190)
#define MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2C2B0)
#define MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E2C2A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTStopLifeStateAbilitiesOnLayerNode_TypeDefinitionIndex = 21474;

	class CfgBTStopLifeStateAbilitiesOnLayerNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer layer; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSTOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
