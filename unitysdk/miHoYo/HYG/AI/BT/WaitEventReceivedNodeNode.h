#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTWaitEventReceivedNodeNode; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD37B010)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xD37B790)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_GET_CACHEDACTION_OFFSET UNITYSDK_OFFSET(0xD37B240)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD37B930)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ISINRANGE_OFFSET UNITYSDK_OFFSET(0xD37B360)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD37B2C0)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD37B7D0)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD37BC20)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD37AF70)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD37B2B0)
#define MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD37B7C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitEventReceivedNodeNode_TypeDefinitionIndex = 18215;

	class WaitEventReceivedNodeNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _cachedAction; // 0x68
		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData _currentPayload; // 0x70
		::System::Collections::Generic::Queue_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _eventQueue; // 0xF0
		::miHoYo::HYG::AI::BT::CfgBTWaitEventReceivedNodeNode* _cfg; // 0xF8
		::System::Boolean _isProcessingEvents; // 0x100
		::System::Boolean _hasReceivedEvent; // 0x101
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _currentPayloadResult; // 0x104

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E72C15F04FA3CC05, ::miHoYo::HYG::AI::BT::CfgBTWaitEventReceivedNodeNode* A9FF222B598023D1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::CfgBTWaitEventReceivedNodeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A9FF222B598023D1, A49D34EC4D431153);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Boolean IsInRange(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ISINRANGE_OFFSET))(this, A4B9D9E250027540);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnEventReceived(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_ONEVENTRECEIVED_OFFSET))(this, AF861BD530DB4C30, A4B9D9E250027540);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_CachedAction()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_GET_CACHEDACTION_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITEVENTRECEIVEDNODENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
