#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Blackboard; }

#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_COLLECTPARAMSFROMBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xACAFE60)
#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xACB0330)
#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xACB0640)
#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACB02C0)
#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xACB0630)
#define MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xACB0620)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SyncWorldIncidentParamsNode_TypeDefinitionIndex = 4832;

	class SyncWorldIncidentParamsNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* _paramList; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void CollectParamsFromBlackboard(::miHoYo::HYG::Blackboard* FA669A4912BADD60)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Blackboard*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_COLLECTPARAMSFROMBLACKBOARD_OFFSET))(this, FA669A4912BADD60);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCWORLDINCIDENTPARAMSNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
