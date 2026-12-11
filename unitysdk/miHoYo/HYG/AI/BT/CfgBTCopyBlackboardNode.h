#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_GET_FROMBBKEY_OFFSET UNITYSDK_OFFSET(0xD476C80)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_GET_TOBBKEY_OFFSET UNITYSDK_OFFSET(0xD476B70)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD476B90)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD476C90)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD476B80)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD476B50)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD476B60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTCopyBlackboardNode_TypeDefinitionIndex = 18588;

	class CfgBTCopyBlackboardNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _fromBBKey; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _toBBKey; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_ToBBKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_GET_TOBBKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_FromBBKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_GET_FROMBBKEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYBLACKBOARDNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
