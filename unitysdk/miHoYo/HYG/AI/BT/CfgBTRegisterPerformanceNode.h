#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PerformTriggerInfo;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AE1E80)
#define MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9AE1FE0)
#define MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE1FA0)
#define MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AE1FD0)
#define MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9AE1E70)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRegisterPerformanceNode_TypeDefinitionIndex = 2377;

	class CfgBTRegisterPerformanceNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::PerformTriggerInfo* performTriggerInfo; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isOneTime; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREGISTERPERFORMANCENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
