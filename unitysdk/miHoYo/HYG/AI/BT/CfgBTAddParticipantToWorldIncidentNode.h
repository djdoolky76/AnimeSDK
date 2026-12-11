#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCCC9C0)
#define MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBCCC880)
#define MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCCB10)
#define MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCCCAF0)
#define MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBCCCB00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTAddParticipantToWorldIncidentNode_TypeDefinitionIndex = 10485;

	class CfgBTAddParticipantToWorldIncidentNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::String* incidentName; // 0x60
		::System::String* participantName; // 0x68
		::System::UInt64 instanceGuid; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}
	};
}
