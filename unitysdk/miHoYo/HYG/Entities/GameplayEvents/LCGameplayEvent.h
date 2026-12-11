#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/ED8D082B0D8EF0D2.h"
#include "unitysdk/FFAAF440E3EF39EC.h"

class AEC47C79E1D20635;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENTINTERNAL_OFFSET UNITYSDK_OFFSET(0xC46E910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENT_1_OFFSET UNITYSDK_OFFSET(0xC46F5A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENT_OFFSET UNITYSDK_OFFSET(0xC46E780)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_GET_ONEVENTRECEIVEDVIAROUTER_OFFSET UNITYSDK_OFFSET(0xC46ECC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_LOGUNCANCELLEDSUBSCRIPTIONUPONRESETERROR_OFFSET UNITYSDK_OFFSET(0xC46F4F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_ONEVENTRECEIVEDVIAROUTERIMPL_OFFSET UNITYSDK_OFFSET(0xC46F0C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_ONRESET_OFFSET UNITYSDK_OFFSET(0xC46ED20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_REGISTERGLOBALEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xC46F1C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_REGISTERTARGETEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xC46F420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_UNREGISTERGLOBALEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xC46EA40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_UNREGISTERTARGETEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xC46E590)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC46E660)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xC46F0B0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int LCGameplayEvent_TypeDefinitionIndex = 12984;

	class LCGameplayEvent : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _publicChannelSubscriberCounts; // 0x58
		::AEC47C79E1D20635* _publicHub; // 0x60
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onEventReceivedViaRouter; // 0x68
		::AEC47C79E1D20635* _privateHub; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Boolean UnregisterTargetedEventHandler(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_UNREGISTERTARGETEDEVENTHANDLER_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
		}

		::System::Void DeliverTargetedEvent(::FFAAF440E3EF39EC EDA4449F26468AF4)
		{
			return ((::System::Void(*)(::PVOID, ::FFAAF440E3EF39EC))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENT_OFFSET))(this, EDA4449F26468AF4);
		}

		::System::Boolean UnregisterGlobalEventHandler(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_UNREGISTERGLOBALEVENTHANDLER_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_ONRESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void OnEventReceivedViaRouterImpl(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_ONEVENTRECEIVEDVIAROUTERIMPL_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnEventReceivedViaRouter()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_GET_ONEVENTRECEIVEDVIAROUTER_OFFSET))(this);
		}

		::System::Boolean RegisterGlobalEventHandler(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_REGISTERGLOBALEVENTHANDLER_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
		}

		::System::Void DeliverTargetedEventInternal(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENTINTERNAL_OFFSET))(this, A4B9D9E250027540);
		}

		::System::Boolean RegisterTargetedEventHandler(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_REGISTERTARGETEDEVENTHANDLER_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
		}

		::System::Void LogUncancelledSubscriptionUponResetError(::ED8D082B0D8EF0D2 E1A4C41A097E8F07, ::System::Boolean A97775B1C2A44793)
		{
			return ((::System::Void(*)(::PVOID, ::ED8D082B0D8EF0D2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_LOGUNCANCELLEDSUBSCRIPTIONUPONRESETERROR_OFFSET))(this, E1A4C41A097E8F07, A97775B1C2A44793);
		}

		::System::Void DeliverTargetedEvent_1(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LCGAMEPLAYEVENT_DELIVERTARGETEDEVENT_1_OFFSET))(this, A4B9D9E250027540);
		}
	};
}
