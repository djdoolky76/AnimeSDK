#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTCustomDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ParallelFinishMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_GET_FINISHMODE_OFFSET UNITYSDK_OFFSET(0xA275750)
#define MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2754C0)
#define MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA2755C0)
#define MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA275740)
#define MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA275760)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTConditionLoopNode_TypeDefinitionIndex = 24336;

	class CfgBTConditionLoopNode : public ::miHoYo::HYG::AI::BT::CfgBTCustomDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::ParallelFinishMode _finishMode; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::ParallelFinishMode get_FinishMode()
		{
			return ((::miHoYo::HYG::AI::BT::ParallelFinishMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE_GET_FINISHMODE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONDITIONLOOPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
