#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTBehaviourTreeNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD434ED0)
#define MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD434FE0)
#define MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD434FD0)
#define MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4350E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSubGraphNode_TypeDefinitionIndex = 18497;

	class CfgBTSubGraphNode : public ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* SubGraphInitializer; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSUBGRAPHNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
