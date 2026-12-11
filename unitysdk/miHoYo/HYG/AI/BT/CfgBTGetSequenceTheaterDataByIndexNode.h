#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F2AF00)
#define MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9F2B0F0)
#define MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F2B0E0)
#define MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F2AEE0)
#define MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9F2AEF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTGetSequenceTheaterDataByIndexNode_TypeDefinitionIndex = 23416;

	class CfgBTGetSequenceTheaterDataByIndexNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* sequenceID; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* rowIndex; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardSelectKey executorIdKey; // 0x70
		::miHoYo::HYG::DataSharing::BlackboardSelectKey sequenceIndexKey; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey repeatStartCountKey; // 0x90
		::miHoYo::HYG::DataSharing::BlackboardSelectKey repeatCountKey; // 0xA0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey cooldownCountKey; // 0xB0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey repeatEndKey; // 0xC0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey bubbleGroupIdKey; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTGETSEQUENCETHEATERDATABYINDEXNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
