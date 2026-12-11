#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F7955D25ECB7C3E1.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityActivationResponse.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A53F34B8B7B85777.h"
#include "unitysdk/E97030136344392F.h"
#include "unitysdk/F0A634267EDC13C0.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LCAbilitySystem_StateCountContainer.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class FB732C1025A2FE9C;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class ReplicatedDirtyDic_3; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }
namespace miHoYo::HYG::Entities { class LCBlackboard; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagCountContainer; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ADDGAMEPLAYEVENTTRIGGERS_OFFSET UNITYSDK_OFFSET(0x9E3F350)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ALLOCATETAGCOUNTCONTAINER_OFFSET UNITYSDK_OFFSET(0x9E3CD90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_APPENDABILITYANDSTATEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x9E3E500)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_BEGINUNINITIALIZATIONGUARD_OFFSET UNITYSDK_OFFSET(0x9E43DA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_BINDALLINPUTTAGS_OFFSET UNITYSDK_OFFSET(0x9E42C80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E3ECB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_2_OFFSET UNITYSDK_OFFSET(0x9E45640)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0x9E3EAA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANCELABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E462B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANCELABILITY_OFFSET UNITYSDK_OFFSET(0x9E45A40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANEVENTTRIGGERABILITY_OFFSET UNITYSDK_OFFSET(0x9E43830)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CAPTUREDETAILDIRTYGENERATION_OFFSET UNITYSDK_OFFSET(0x9E45C20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSSFORABILITIESIMPL_OFFSET UNITYSDK_OFFSET(0x9E3C490)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0x9E3AB10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_COMMITDETAILDIRTYUPTO_OFFSET UNITYSDK_OFFSET(0x9E43B40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATEACTIVATIONHANDLE_OFFSET UNITYSDK_OFFSET(0x9E44000)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATENEWABILITY_OFFSET UNITYSDK_OFFSET(0x9E403A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATENEWHANDLE_OFFSET UNITYSDK_OFFSET(0x9E42BA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DEALLOCATETAGCOUNTCONTAINER_OFFSET UNITYSDK_OFFSET(0x9E3E1D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x9E42E80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DESTROYABILITY_OFFSET UNITYSDK_OFFSET(0x9E40DB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ENDUNINITIALIZATIONGUARD_OFFSET UNITYSDK_OFFSET(0x9E43990)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GENDELTA_OFFSET UNITYSDK_OFFSET(0x9E3BD90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETABILITIESBOUNDTOINPUTTAG_OFFSET UNITYSDK_OFFSET(0x9E41B50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETORADDBLACKBOARDCMPT_OFFSET UNITYSDK_OFFSET(0x9E42980)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETSTATESOFCOMBOPREDECESSORS_OFFSET UNITYSDK_OFFSET(0x9E42380)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ABILITIES_OFFSET UNITYSDK_OFFSET(0x9E40390)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_EVENTCMPT_OFFSET UNITYSDK_OFFSET(0x9E3F880)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x9E3FB10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONCLEARSTATESANDLISTENERSFORAUTHORITYLOSSFORABILITIES_OFFSET UNITYSDK_OFFSET(0x9E3E0A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONRESTORESTATESANDLISTENERSFORAUTHORITYGAINFORABILITIES_OFFSET UNITYSDK_OFFSET(0x9E3DFE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONSTARTRUNNINGASAUTHORITYFORABILITIES_OFFSET UNITYSDK_OFFSET(0x9E3E040)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONTRIGGEREVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0x9E3CD30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_REMOVENONREPLICATEDABILITIESONAUTHORITYLOST_OFFSET UNITYSDK_OFFSET(0x9E43C10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_REPABILITIES_OFFSET UNITYSDK_OFFSET(0x9E3CA00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_STATEMANAGER_OFFSET UNITYSDK_OFFSET(0x9E42C60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_TAGSCMPT_OFFSET UNITYSDK_OFFSET(0x9E45A30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITYONESHOT_1_OFFSET UNITYSDK_OFFSET(0x9E43530)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITYONESHOT_OFFSET UNITYSDK_OFFSET(0x9E3E100)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E43A50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_2_OFFSET UNITYSDK_OFFSET(0x9E3CFF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_OFFSET UNITYSDK_OFFSET(0x9E3CF20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_HASUNINITIALIZATIONGUARD_OFFSET UNITYSDK_OFFSET(0x9E464B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ISABILITYBOUNDTOINPUTTAG_OFFSET UNITYSDK_OFFSET(0x9E40800)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MARKDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0x9E44170)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x9E44B60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0x9E440C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0x9E46570)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0x9E45B40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYACTIVATED_OFFSET UNITYSDK_OFFSET(0x9E45590)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0x9E3FBD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0x9E3FB20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0x9E3D790)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONINIT_OFFSET UNITYSDK_OFFSET(0x9E3DBF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONRESET_OFFSET UNITYSDK_OFFSET(0x9E40A60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONTRIGGEREVENTRECEIVEDIMPL_OFFSET UNITYSDK_OFFSET(0x9E43050)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_PRINTDEBUGINFOWHENACTIVATIONFAILED_OFFSET UNITYSDK_OFFSET(0x9E3E2E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_PROCESSINPUTS_OFFSET UNITYSDK_OFFSET(0x9E41180)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERABILITYWITHCOMBOS_OFFSET UNITYSDK_OFFSET(0x9E3F140)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERONABILITYDEACTIVATED_1_OFFSET UNITYSDK_OFFSET(0x9E3EFF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERONABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0x9E3EDA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E3B2E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_2_OFFSET UNITYSDK_OFFSET(0x9E3BBC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_OFFSET UNITYSDK_OFFSET(0x9E3B830)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEALLABILITIES_1_OFFSET UNITYSDK_OFFSET(0x9E45090)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEALLABILITIES_OFFSET UNITYSDK_OFFSET(0x9E3D8E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEGAMEPLAYEVENTTRIGGERS_OFFSET UNITYSDK_OFFSET(0x9E3CA10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAINFORABILITIESIMPL_OFFSET UNITYSDK_OFFSET(0x9E45CD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0x9E44230)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x9E43E60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0x9E45580)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SET_REMOVENONREPLICATEDABILITIESONAUTHORITYLOST_OFFSET UNITYSDK_OFFSET(0x9E44B50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STARTRUNNINGASAUTHORITYFORABILITIESIMPL_OFFSET UNITYSDK_OFFSET(0x9E3FD10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0x9E42180)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_1_OFFSET UNITYSDK_OFFSET(0x9E43600)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_2_OFFSET UNITYSDK_OFFSET(0x9E41000)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_3_OFFSET UNITYSDK_OFFSET(0x9E45940)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_OFFSET UNITYSDK_OFFSET(0x9E40EE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E41D80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_2_OFFSET UNITYSDK_OFFSET(0x9E45FF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_3_OFFSET UNITYSDK_OFFSET(0x9E461A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_4_OFFSET UNITYSDK_OFFSET(0x9E406D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0x9E404F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETABILITY_1_OFFSET UNITYSDK_OFFSET(0x9E3B930)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETABILITY_OFFSET UNITYSDK_OFFSET(0x9E3D670)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETREPABILITY_OFFSET UNITYSDK_OFFSET(0x9E3F750)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETTEMPLATEABILITY_OFFSET UNITYSDK_OFFSET(0x9E42220)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNBINDALLINPUTTAGS_OFFSET UNITYSDK_OFFSET(0x9E43C20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERABILITYWITHCOMBOS_OFFSET UNITYSDK_OFFSET(0x9E3D460)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERONABILITYDEACTIVATED_1_OFFSET UNITYSDK_OFFSET(0x9E45150)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERONABILITYDEACTIVATED_OFFSET UNITYSDK_OFFSET(0x9E3F8A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E43B20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x9E452D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x9E40A40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0x9E45BF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x9E464A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0x9E3F890)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0x9E43FF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0x9E40A50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x9E42C70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0x9E3C7B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LCAbilitySystem_TypeDefinitionIndex = 23150;

	class LCAbilitySystem : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LCAbilitySystem_TypeDefinitionIndex)->GetStaticField(0x6D38, 1);
		}
		::System::Collections::Generic::List_1<::F7955D25ECB7C3E1>* _inputBindings; // 0x58
		::miHoYo::HYG::Entities::LCStateManager* _stateManangerCmpt; // 0x60
		::FB732C1025A2FE9C* _Factory_k__BackingField; // 0x68
		::miHoYo::HYG::Entities::LCGameplayTags* _tagsCmpt; // 0x70
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* _uninitializationGuards; // 0x78
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* _onRestoreStatesAndListenersForAuthorityGainForAbilities; // 0x80
		::miHoYo::HYG::Entities::LCBlackboard* _blackboardCmpt; // 0x88
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* _abilitiesWithCombos; // 0x90
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* _onStartRunningAsAuthorityForAbilities; // 0x98
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* _onClearStatesAndListenersForAuthorityLossForAbilities; // 0xA0
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onTriggerEventReceived; // 0xA8
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>* _abilities; // 0xB0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>*>* _eventTriggerToHandles; // 0xB8
		::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* _eventCmpt; // 0xC0
		::miHoYo::HYG::ReplicatedDirtyDic_3<::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::Entities::BehaviorComponent*>* _replicatedAbilities; // 0xC8
		::System::UInt32 _handle; // 0xD0
		::System::UInt32 _activationHandle; // 0xD4
		::System::Boolean _RemoveNonReplicatedAbilitiesOnAuthorityLost_k__BackingField; // 0xD8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void RemoveAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void ClearStatesAndListenersForAuthorityLossForAbilitiesImpl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CLEARSTATESANDLISTENERSFORAUTHORITYLOSSFORABILITIESIMPL_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___INITREPSERIALIZER_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>* get_RepAbilities()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_REPABILITIES_OFFSET))(this);
		}

		::System::Void RemoveGameplayEventTriggers(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEGAMEPLAYEVENTTRIGGERS_OFFSET))(this, F016CB68C6422CF3);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* AllocateTagCountContainer()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ALLOCATETAGCOUNTCONTAINER_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle GiveAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Void UnregisterAbilityWithCombos(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERABILITYWITHCOMBOS_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONINIT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle GiveAbilityOneshot(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean ED7190C289B394A0)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITYONESHOT_OFFSET))(this, E7316DFDCC1D3725, ED7190C289B394A0);
		}

		::System::Void DeallocateTagCountContainer(::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DEALLOCATETAGCOUNTCONTAINER_OFFSET))(this, B870C43B1E295F4F);
		}

		::System::Void PrintDebugInfoWhenActivationFailed(::miHoYo::HYG::GameplayAbilities::GameplayAbility* B78832E6A58EFF31, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityActivationResponse ACC1CF75EA2532CC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityActivationResponse))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_PRINTDEBUGINFOWHENACTIVATIONFAILED_OFFSET))(this, B78832E6A58EFF31, ACC1CF75EA2532CC);
		}

		::System::Boolean CanActivateAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_OFFSET))(this, E7316DFDCC1D3725, ABD81CCA38EC988F);
		}

		::System::Void RegisterOnAbilityDeactivated(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERONABILITYDEACTIVATED_OFFSET))(this, E60C781D5FF2FD9B, F57078210A1E493D);
		}

		::System::Void RegisterOnAbilityDeactivated_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERONABILITYDEACTIVATED_1_OFFSET))(this, E7316DFDCC1D3725, F57078210A1E493D);
		}

		::System::Action_1<::miHoYo::HYG::Entities::Entity>* get_OnRestoreStatesAndListenersForAuthorityGainForAbilities()
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONRESTORESTATESANDLISTENERSFORAUTHORITYGAINFORABILITIES_OFFSET))(this);
		}

		::System::Void RegisterAbilityWithCombos(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REGISTERABILITYWITHCOMBOS_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void AddGameplayEventTriggers(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ADDGAMEPLAYEVENTTRIGGERS_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Boolean TryGetRepAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETREPABILITY_OFFSET))(this, E60C781D5FF2FD9B, F016CB68C6422CF3);
		}

		::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* get_EventCmpt()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_EVENTCMPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnregisterOnAbilityDeactivated(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERONABILITYDEACTIVATED_OFFSET))(this, E60C781D5FF2FD9B, F57078210A1E493D);
		}

		::FB732C1025A2FE9C* get_Factory()
		{
			return ((::FB732C1025A2FE9C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_FACTORY_OFFSET))(this);
		}

		::System::Void NotifyAbilityDeactivated(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYDEACTIVATED_OFFSET))(this, F016CB68C6422CF3, ABF0A19B81CAB3C5);
		}

		::System::Action_1<::miHoYo::HYG::Entities::Entity>* get_OnStartRunningAsAuthorityForAbilities()
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONSTARTRUNNINGASAUTHORITYFORABILITIES_OFFSET))(this);
		}

		::System::Void StartRunningAsAuthorityForAbilitiesImpl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STARTRUNNINGASAUTHORITYFORABILITIESIMPL_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>* get_Abilities()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ABILITIES_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbility* CreateNewAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATENEWABILITY_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Boolean TryActivateAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_OFFSET))(this, E7316DFDCC1D3725, E60C781D5FF2FD9B);
		}

		::System::Boolean IsAbilityBoundToInputTag(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ISABILITYBOUNDTOINPUTTAG_OFFSET))(this, F016CB68C6422CF3, EF5FF9018D1CC276);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONRESET_OFFSET))(this);
		}

		::System::Void DestroyAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DESTROYABILITY_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Boolean TryActivateAbilityWithEventData(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_OFFSET))(this, E7316DFDCC1D3725, ABD81CCA38EC988F, E60C781D5FF2FD9B);
		}

		::System::Void ProcessInputs(::System::Collections::Generic::List_1<::A53F34B8B7B85777>* F463EA428A6C3494, ::System::Collections::Generic::List_1<::A53F34B8B7B85777>* FFE94DBBCF2CCAE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A53F34B8B7B85777>*, ::System::Collections::Generic::List_1<::A53F34B8B7B85777>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_PROCESSINPUTS_OFFSET))(this, F463EA428A6C3494, FFE94DBBCF2CCAE3);
		}

		::System::Void StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::System::Boolean TryGetTemplateAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETTEMPLATEABILITY_OFFSET))(this, E72BDBB74FF9E4A2, F016CB68C6422CF3);
		}

		::miHoYo::HYG::GameplayAbilities::LCAbilitySystem_StateCountContainer GetStatesOfComboPredecessors(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAbilitySystem_StateCountContainer(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETSTATESOFCOMBOPREDECESSORS_OFFSET))(this, F016CB68C6422CF3);
		}

		::miHoYo::HYG::Entities::LCBlackboard* GetOrAddBlackboardCmpt()
		{
			return ((::miHoYo::HYG::Entities::LCBlackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETORADDBLACKBOARDCMPT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle CreateNewHandle()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATENEWHANDLE_OFFSET))(this);
		}

		::System::Boolean TryGetAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETABILITY_OFFSET))(this, E60C781D5FF2FD9B, F016CB68C6422CF3);
		}

		::System::Boolean CanActivateAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_1_OFFSET))(this, F016CB68C6422CF3, ABD81CCA38EC988F);
		}

		::System::Void RemoveAllAbilities(::System::Boolean B8C967021D0BED27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEALLABILITIES_OFFSET))(this, B8C967021D0BED27);
		}

		::miHoYo::HYG::Entities::LCStateManager* get_StateManager()
		{
			return ((::miHoYo::HYG::Entities::LCStateManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_STATEMANAGER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void BindAllInputTags(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_BINDALLINPUTTAGS_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void OnTriggerEventReceivedImpl(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ONTRIGGEREVENTRECEIVEDIMPL_OFFSET))(this, F4C97698A8FFE5EC, ABD81CCA38EC988F);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnTriggerEventReceived()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONTRIGGEREVENTRECEIVED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle GiveAbilityOneshot_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITYONESHOT_1_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Boolean TryActivateAbilityWithEventData_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_1_OFFSET))(this, E60C781D5FF2FD9B, ABD81CCA38EC988F, F57078210A1E493D);
		}

		::System::Void EndUninitializationGuard(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_ENDUNINITIALIZATIONGUARD_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle GiveAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean ED7190C289B394A0)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_1_OFFSET))(this, E7316DFDCC1D3725, ED7190C289B394A0);
		}

		::System::Action_1<::miHoYo::HYG::Entities::Entity>* get_OnClearStatesAndListenersForAuthorityLossForAbilities()
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_ONCLEARSTATESANDLISTENERSFORAUTHORITYLOSSFORABILITIES_OFFSET))(this);
		}

		::System::Void CommitDetailDirtyUpTo(::System::Int64 ECBB38FD90D66ED5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_COMMITDETAILDIRTYUPTO_OFFSET))(this, ECBB38FD90D66ED5);
		}

		::System::Boolean get_RemoveNonReplicatedAbilitiesOnAuthorityLost()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_REMOVENONREPLICATEDABILITIESONAUTHORITYLOST_OFFSET))(this);
		}

		::System::Void RemoveAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::System::Boolean B8C967021D0BED27)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_1_OFFSET))(this, E60C781D5FF2FD9B, B8C967021D0BED27);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void BeginUninitializationGuard(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_BEGINUNINITIALIZATIONGUARD_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryActivateAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_1_OFFSET))(this, F016CB68C6422CF3, ABD81CCA38EC988F, F57078210A1E493D);
		}

		::System::Void miHoYo_HYG_Entities_INetworkAuthorityObserver_ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void MarkDirtyForReplication()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MARKDIRTYFORREPLICATION_OFFSET))(this);
		}

		::System::Boolean TryActivateAbilityWithEventData_2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_2_OFFSET))(this, E7316DFDCC1D3725, ABD81CCA38EC988F, F57078210A1E493D, E60C781D5FF2FD9B);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Void UnbindAllInputTags(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNBINDALLINPUTTAGS_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void set_RemoveNonReplicatedAbilitiesOnAuthorityLost(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SET_REMOVENONREPLICATEDABILITIESONAUTHORITYLOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AppendAbilityAndStateDebugInfo(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_APPENDABILITYANDSTATEDEBUGINFO_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean TryGetAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYGETABILITY_1_OFFSET))(this, E7316DFDCC1D3725, F016CB68C6422CF3);
		}

		::System::Void RemoveAllAbilities_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEALLABILITIES_1_OFFSET))(this);
		}

		::System::Void UnregisterOnAbilityDeactivated_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_UNREGISTERONABILITYDEACTIVATED_1_OFFSET))(this, E7316DFDCC1D3725, F57078210A1E493D);
		}

		::System::Void set_Factory(::FB732C1025A2FE9C* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FB732C1025A2FE9C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_SET_FACTORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void NotifyAbilityActivated(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYACTIVATED_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Boolean CanActivateAbility_2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANACTIVATEABILITY_2_OFFSET))(this, E60C781D5FF2FD9B, ABD81CCA38EC988F);
		}

		::System::Boolean TryActivateAbilityWithEventData_3(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITYWITHEVENTDATA_3_OFFSET))(this, E60C781D5FF2FD9B, ABD81CCA38EC988F);
		}

		::miHoYo::HYG::Entities::LCGameplayTags* get_TagsCmpt()
		{
			return ((::miHoYo::HYG::Entities::LCGameplayTags*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GET_TAGSCMPT_OFFSET))(this);
		}

		::System::Void CancelAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANCELABILITY_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Boolean CanEventTriggerAbility(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANEVENTTRIGGERABILITY_OFFSET))(this, F4C97698A8FFE5EC, F016CB68C6422CF3);
		}

		::System::Void miHoYo_HYG_Entities_INetworkAuthorityObserver_StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::F0A634267EDC13C0 CreateActivationHandle()
		{
			return ((::F0A634267EDC13C0(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CREATEACTIVATIONHANDLE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int64 CaptureDetailDirtyGeneration()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CAPTUREDETAILDIRTYGENERATION_OFFSET))(this);
		}

		::System::Void RemoveAbility_2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_REMOVEABILITY_2_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void NotifyAbilityBecomeDirtyForReplication(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_NOTIFYABILITYBECOMEDIRTYFORREPLICATION_OFFSET))(this, F016CB68C6422CF3);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGainForAbilitiesImpl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_RESTORESTATESANDLISTENERSFORAUTHORITYGAINFORABILITIESIMPL_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean TryActivateAbility_2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_2_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryActivateAbility_3(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_3_OFFSET))(this, E60C781D5FF2FD9B, F57078210A1E493D);
		}

		::System::Void CancelAbility_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_CANCELABILITY_1_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle GiveAbility_2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean B4DA857C0CD03878, ::System::Boolean ED7190C289B394A0)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GIVEABILITY_2_OFFSET))(this, E7316DFDCC1D3725, B4DA857C0CD03878, ED7190C289B394A0);
		}

		::System::Void GetAbilitiesBoundToInputTag(::A53F34B8B7B85777 ED98CF975E7FF3B0, ::Unity::Collections::NativeList_1<::E97030136344392F>& F1A9BE909EA1D791)
		{
			return ((::System::Void(*)(::PVOID, ::A53F34B8B7B85777, ::Unity::Collections::NativeList_1<::E97030136344392F>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_GETABILITIESBOUNDTOINPUTTAG_OFFSET))(this, ED98CF975E7FF3B0, F1A9BE909EA1D791);
		}

		::System::Boolean HasUninitializationGuard(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_HASUNINITIALIZATIONGUARD_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryActivateAbility_4(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_TRYACTIVATEABILITY_4_OFFSET))(this, E7316DFDCC1D3725, F57078210A1E493D, E60C781D5FF2FD9B);
		}

		::System::Void miHoYo_HYG_Entities_INetworkAuthorityObserver_RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_MIHOYO_HYG_ENTITIES_INETWORKAUTHORITYOBSERVER_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}
	};
}
