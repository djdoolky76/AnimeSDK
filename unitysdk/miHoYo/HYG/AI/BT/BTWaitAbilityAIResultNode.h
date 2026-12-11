#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BTWaitAbilityAIResultNode_InitializationResult.h"

class F007DC6D2BF25E2A;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::AI::BT { class CfgBTWaitAbilityAIResultNode; }
namespace miHoYo::HYG::AI::BT { class MDWaitAbilityAIResultNode; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD480510)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ABILITYHANDLE_OFFSET UNITYSDK_OFFSET(0xD480CA0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xD480A50)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ONABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xD4817D0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD4809E0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD480ED0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IAFTERMIRROREDSYNC_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xD481840)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IREPNODEDATA_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD481680)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IREPNODEDATA_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD481940)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_ONABILITYDEACTIVATEDIMPL_OFFSET UNITYSDK_OFFSET(0xD481BF0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_ONEVENTRECEIVEDIMPL_OFFSET UNITYSDK_OFFSET(0xD480A80)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_SET_ABILITYHANDLE_OFFSET UNITYSDK_OFFSET(0xD4809C0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_TRYINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD481100)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xD4806A0)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD481A60)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD481720)
#define MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD480D70)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTWaitAbilityAIResultNode_TypeDefinitionIndex = 18601;

	class BTWaitAbilityAIResultNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* _onAbilityDeactivated; // 0x58
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onEventReceived; // 0x60
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _abilityName; // 0x68
		::miHoYo::HYG::AI::BT::MDWaitAbilityAIResultNode* _syncData; // 0x78
		::System::Boolean _resultWhenAbilityIsNotActive; // 0x80
		::System::Boolean _isOnEventReceivedRegistered; // 0x81
		::System::Boolean _isOnAbilityDeactivatedRegistered; // 0x82

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTWaitAbilityAIResultNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTWaitAbilityAIResultNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Void _ctor_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE__CTOR_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnEventReceived()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ONEVENTRECEIVED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void OnEventReceivedImpl(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_ONEVENTRECEIVEDIMPL_OFFSET))(this, AF861BD530DB4C30, A4B9D9E250027540);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* miHoYo_HYG_DataSharing_IRepNodeData_get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IREPNODEDATA_GET_REPDATA_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* get_OnAbilityDeactivated()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ONABILITYDEACTIVATED_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_DataSharing_IAfterMirroredSync_AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IAFTERMIRROREDSYNC_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle get_AbilityHandle()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_GET_ABILITYHANDLE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_DataSharing_IRepNodeData_set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_MIHOYO_HYG_DATASHARING_IREPNODEDATA_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BTWaitAbilityAIResultNode_InitializationResult TryInitialize()
		{
			return ((::miHoYo::HYG::AI::BT::BTWaitAbilityAIResultNode_InitializationResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_TRYINITIALIZE_OFFSET))(this);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void OnAbilityDeactivatedImpl(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_ONABILITYDEACTIVATEDIMPL_OFFSET))(this, BA1BBCF0AEDA717A, ABF0A19B81CAB3C5);
		}

		::System::Void set_AbilityHandle(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTWAITABILITYAIRESULTNODE_SET_ABILITYHANDLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
