#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SSParticipantStruct.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTTriggerWorldIncidentNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA70BBA0)
#define MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C010)
#define MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA70BB90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TriggerWorldIncidentNode_TypeDefinitionIndex = 25822;

	class TriggerWorldIncidentNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::SSParticipantStruct>* _participantStructs; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _gameSceneIdVar; // 0x60
		::System::String* _incidentName; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _positionVar; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _gameSceneInstanceIdVar; // 0x78

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTTriggerWorldIncidentNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTTriggerWorldIncidentNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERWORLDINCIDENTNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
