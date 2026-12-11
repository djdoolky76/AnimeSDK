#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8945730)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8945680)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8945640)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8945720)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8945630)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TriggerNpcTrackerConditionNode_TypeDefinitionIndex = 19820;

	class TriggerNpcTrackerConditionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcTrackerId; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* B2BA814A1B69A8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B5E838D11F7E6DA5, B2BA814A1B69A8C7);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCTRACKERCONDITIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
