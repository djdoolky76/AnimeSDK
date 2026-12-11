#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LCHYGAbilitySystem.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LCAvatarAbilitySystem_AttemptedActionHandle.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem_AttemptedAction; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem_LayeredAbilitySet; }
namespace miHoYo::HYG::GameplayAbilities { class LifeStateAbility; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ALLOCATEATTEMPTEDACTION_OFFSET UNITYSDK_OFFSET(0xCE2D910)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPT_OFFSET UNITYSDK_OFFSET(0xCE2D6F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_BEGINUSINGATTEMPTEDACTIONBUFFER_OFFSET UNITYSDK_OFFSET(0xCE31B60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_BROADCASTONLAYERCLEARED_OFFSET UNITYSDK_OFFSET(0xCE315E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CANCELATTEMPTEDACTION_OFFSET UNITYSDK_OFFSET(0xCE2FDF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARATTEMPTEDACTIONS_OFFSET UNITYSDK_OFFSET(0xCE2E410)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARONLAYERCLEAREDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCE2F030)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xCE32310)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_DEALLOCATEATTEMPTEDACTION_OFFSET UNITYSDK_OFFSET(0xCE2E760)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE2FD40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ENDUSINGATTEMPTEDACTIONBUFFER_OFFSET UNITYSDK_OFFSET(0xCE306E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCE31210)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETABILITYCOUNTONLAYER_OFFSET UNITYSDK_OFFSET(0xCE30520)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETORADDLAYEREDABILITYSET_OFFSET UNITYSDK_OFFSET(0xCE2F640)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETORADDLAYEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE2F850)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_BEHAVIORCMPT_OFFSET UNITYSDK_OFFSET(0xCE2E200)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_ONSTATEACTIONACTIVECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCE2EE50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_ONSTATEMOVEMENTIDLECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCE2EED0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_TRYRESTORESTANDING_OFFSET UNITYSDK_OFFSET(0xCE2DF00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_INITIALIZEPOSTURE_OFFSET UNITYSDK_OFFSET(0xCE30DF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ISLAYERBEINGSTOPPED_OFFSET UNITYSDK_OFFSET(0xCE31130)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_MARKDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xCE31AA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCE2F290)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_NOTIFYABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xCE32210)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONACTIVATELIFESTATEABILITY_OFFSET UNITYSDK_OFFSET(0xCE31DA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCE30CC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONDEACTIVATELIFESTATEABILITY_OFFSET UNITYSDK_OFFSET(0xCE313E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCE30870)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONINIT_OFFSET UNITYSDK_OFFSET(0xCE30FE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONLIFESTATEABILITYGAINEDAUTHORITY_OFFSET UNITYSDK_OFFSET(0xCE31800)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONLIFESTATEABILITYLOSTAUTHORITY_OFFSET UNITYSDK_OFFSET(0xCE302A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONRESET_OFFSET UNITYSDK_OFFSET(0xCE2E210)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONSTATEACTIONACTIVECOUNTIMPL_OFFSET UNITYSDK_OFFSET(0xCE30100)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONSTATEMOVEMENTIDLECOUNTCHANGEDIMPL_OFFSET UNITYSDK_OFFSET(0xCE2EF60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_REMOVESTOPLIFESTATEABILITIESONLAYERCOMPLETEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE32410)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xCE2D280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE2FC90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SET_BEHAVIORCMPT_OFFSET UNITYSDK_OFFSET(0xCE2EF50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_STOPLIFESTATEABILITIESONLAYER_OFFSET UNITYSDK_OFFSET(0xCE2F350)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SUBSCRIBETOSTATEMANAGER_OFFSET UNITYSDK_OFFSET(0xCE2D330)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_TRYMODIFYMAINIDLE_OFFSET UNITYSDK_OFFSET(0xCE2DF60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_TRYRESTORESTANDINGIMPL_OFFSET UNITYSDK_OFFSET(0xCE2E950)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_UNSUBSCRIBETOSTATEMANAGER_OFFSET UNITYSDK_OFFSET(0xCE2EAA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE2E3D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2D0C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xCE31A90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE313D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCE31F80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_MARKDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xCE32400)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCE2F020)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_NOTIFYABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xCE2EA90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCE323F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCE31A80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCE31D90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xCE31200)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xCE32550)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE2D6E0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LCAvatarAbilitySystem_TypeDefinitionIndex = 16445;

	class LCAvatarAbilitySystem : public ::miHoYo::HYG::GameplayAbilities::LCHYGAbilitySystem
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_AttemptedActionBuffers()
		{
			return (::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LCAvatarAbilitySystem_TypeDefinitionIndex)->GetStaticField(0x10350, 2);
		}
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _cancelStandingContainer; // 0xE0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*>* _onLayerClearedCallbacks; // 0xE8
		::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _onStateMovementIdleCountChanged; // 0xF0
		::System::Collections::Generic::List_1<::System::Object*>* _attempatedActions; // 0xF8
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* _layersWithActiveStopRequest; // 0x100
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* _tryRestoreStanding; // 0x108
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::System::Object*>* _layeredAbilitySets; // 0x110
		::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _onStateActionActiveCountChanged; // 0x118
		::miHoYo::HYG::Entities::LCAvatarBehaviour* _BehaviorCmpt_k__BackingField; // 0x120
		::System::UInt32 _attemptedActionHandle; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle Attempt(::System::Func_1<::System::Boolean>* B7119E3A583786E1, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* ACA6CC84A9F06739)
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPT_OFFSET))(this, B7119E3A583786E1, B3D271288425E9AB, ACA6CC84A9F06739);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_TryRestoreStanding()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_TRYRESTORESTANDING_OFFSET))(this);
		}

		::System::Void TryModifyMainIdle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_TRYMODIFYMAINIDLE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::LCAvatarBehaviour* get_BehaviorCmpt()
		{
			return ((::miHoYo::HYG::Entities::LCAvatarBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_BEHAVIORCMPT_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONRESET_OFFSET))(this);
		}

		::System::Void ClearAttemptedActions(::System::Boolean AA0F4C9B327E7050)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARATTEMPTEDACTIONS_OFFSET))(this, AA0F4C9B327E7050);
		}

		::System::Void TryRestoreStandingImpl(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_TRYRESTORESTANDINGIMPL_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
		}

		::System::Void __iFixBaseProxy_NotifyAbilityDeactivated(::miHoYo::HYG::GameplayAbilities::GameplayAbility* BB578268137759BE, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_NOTIFYABILITYDEACTIVATED_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void UnsubscribeToStateManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_UNSUBSCRIBETOSTATEMANAGER_OFFSET))(this);
		}

		::System::Void set_BehaviorCmpt(::miHoYo::HYG::Entities::LCAvatarBehaviour* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCAvatarBehaviour*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SET_BEHAVIORCMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnStateMovementIdleCountChangedImpl(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 FD1EFCC6EE6E7DA1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONSTATEMOVEMENTIDLECOUNTCHANGEDIMPL_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, FD1EFCC6EE6E7DA1);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearOnLayerClearedCallbacks(::System::Boolean AA0F4C9B327E7050)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARONLAYERCLEAREDCALLBACKS_OFFSET))(this, AA0F4C9B327E7050);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void SubscribeToStateManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SUBSCRIBETOSTATEMANAGER_OFFSET))(this);
		}

		::System::Void StopLifeStateAbilitiesOnLayer(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* BD03FD58C417D71E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_STOPLIFESTATEABILITIESONLAYER_OFFSET))(this, B85D74BA09C7BCB4, BD03FD58C417D71E);
		}

		::System::Void DeallocateAttemptedAction(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_DEALLOCATEATTEMPTEDACTION_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void CancelAttemptedAction(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CANCELATTEMPTEDACTION_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void OnStateActionActiveCountImpl(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 FD1EFCC6EE6E7DA1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONSTATEACTIONACTIVECOUNTIMPL_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, FD1EFCC6EE6E7DA1);
		}

		::System::Void OnLifeStateAbilityLostAuthority(::miHoYo::HYG::GameplayAbilities::LifeStateAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONLIFESTATEABILITYLOSTAUTHORITY_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Int32 GetAbilityCountOnLayer(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETABILITYCOUNTONLAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_LayeredAbilitySet* GetOrAddLayeredAbilitySet(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_LayeredAbilitySet*(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETORADDLAYEREDABILITYSET_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void EndUsingAttemptedActionBuffer(::System::Collections::Generic::List_1<::System::Object*>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ENDUSINGATTEMPTEDACTIONBUFFER_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONINIT_OFFSET))(this);
		}

		::System::Boolean IsLayerBeingStopped(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ISLAYERBEINGSTOPPED_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* get_OnStateMovementIdleCountChanged()
		{
			return ((::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_ONSTATEMOVEMENTIDLECOUNTCHANGED_OFFSET))(this);
		}

		::System::Void OnDeactivateLifeStateAbility(::miHoYo::HYG::GameplayAbilities::LifeStateAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONDEACTIVATELIFESTATEABILITY_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void OnLifeStateAbilityGainedAuthority(::miHoYo::HYG::GameplayAbilities::LifeStateAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONLIFESTATEABILITYGAINEDAUTHORITY_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void MarkDirtyForReplication()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_MARKDIRTYFORREPLICATION_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedAction* AllocateAttemptedAction()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ALLOCATEATTEMPTEDACTION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* BeginUsingAttemptedActionBuffer()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_BEGINUSINGATTEMPTEDACTIONBUFFER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void OnActivateLifeStateAbility(::miHoYo::HYG::GameplayAbilities::LifeStateAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ONACTIVATELIFESTATEABILITY_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void BroadcastOnLayerCleared(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_BROADCASTONLAYERCLEARED_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void NotifyAbilityDeactivated(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_NOTIFYABILITYDEACTIVATED_OFFSET))(this, F016CB68C6422CF3, ABF0A19B81CAB3C5);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void InitializePosture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_INITIALIZEPOSTURE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_MarkDirtyForReplication()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_MARKDIRTYFORREPLICATION_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* GetOrAddLayeredCallback(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GETORADDLAYEREDCALLBACK_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void RemoveStopLifeStateAbilitiesOnLayerCompletedCallback(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* BD03FD58C417D71E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_REMOVESTOPLIFESTATEABILITIESONLAYERCOMPLETEDCALLBACK_OFFSET))(this, B85D74BA09C7BCB4, BD03FD58C417D71E);
		}

		::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* get_OnStateActionActiveCountChanged()
		{
			return ((::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_GET_ONSTATEACTIONACTIVECOUNTCHANGED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}
	};
}
