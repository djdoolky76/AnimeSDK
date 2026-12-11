#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AA1CB0)
#define MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9AA1B50)
#define MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA1B30)
#define MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AA1DF0)
#define MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9AA1B40)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTMaintainBlackboardValueNode_TypeDefinitionIndex = 2239;

	class CfgBTMaintainBlackboardValueNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey targetKey; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar* startValueVarGetter; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar* endValueVarGetter; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTMAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
