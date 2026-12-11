#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD1B2C60)
#define MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD1B2FC0)
#define MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1B2BF0)
#define MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD1B3060)
#define MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD1B3070)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BroadcastGameplayEventNode_TypeDefinitionIndex = 17549;

	class BroadcastGameplayEventNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityVar; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tagConfigVar; // 0x60
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x68
		::System::Boolean _useConfigVar; // 0x6C
		::System::Boolean _global; // 0x6D

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E05AD3A2DB0D09CC, ::System::Boolean B164EC709EE88918, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* A32A5E598C59EC94, ::System::Boolean E10009C9A87D5621)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AF861BD530DB4C30, E05AD3A2DB0D09CC, B164EC709EE88918, A32A5E598C59EC94, E10009C9A87D5621);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BROADCASTGAMEPLAYEVENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
