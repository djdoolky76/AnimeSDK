#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class CfgBTAddParticipantToWorldIncidentNode; }

#define MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD503840)
#define MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5037F0)
#define MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD5037E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int AddParticipantToWorldIncidentNode_TypeDefinitionIndex = 18932;

	class AddParticipantToWorldIncidentNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::String* _participantName; // 0x58
		::System::String* _incidentName; // 0x60
		::System::UInt64 _instanceGuid; // 0x68

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTAddParticipantToWorldIncidentNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTAddParticipantToWorldIncidentNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDPARTICIPANTTOWORLDINCIDENTNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
