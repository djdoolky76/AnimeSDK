#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/NpcTrackerConditionFinishType.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA723990)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA723DC0)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA723950)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA723940)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA723930)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TriggerNpcTrackerConditionByIdNode_TypeDefinitionIndex = 25895;

	class TriggerNpcTrackerConditionByIdNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::HYGProtoTool::Condition::NpcTrackerConditionFinishType>* _conditionId; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::IConfigVar_1<::HYGProtoTool::Condition::NpcTrackerConditionFinishType>* E7485E8D131A97C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::HYGProtoTool::Condition::NpcTrackerConditionFinishType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B5E838D11F7E6DA5, E7485E8D131A97C7);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONBYIDNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
