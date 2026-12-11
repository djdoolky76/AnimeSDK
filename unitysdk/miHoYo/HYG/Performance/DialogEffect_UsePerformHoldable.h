#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformHoldableUseMode.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_BEGINUSE_OFFSET UNITYSDK_OFFSET(0xB51C700)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARLV2ACTIONDONEWATCHERS_OFFSET UNITYSDK_OFFSET(0xB51E4E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARSCHEDULEDFOLLOWUPS_OFFSET UNITYSDK_OFFSET(0xB51CDE0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARSTOPBYBTFALLBACKS_OFFSET UNITYSDK_OFFSET(0xB51C220)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARUSETIMERSANDFOLLOWUPS_OFFSET UNITYSDK_OFFSET(0xB51DB80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARUSETIMERS_OFFSET UNITYSDK_OFFSET(0xB51DCB0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ENSURECLEANUPREGISTERED_OFFSET UNITYSDK_OFFSET(0xB51C0F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ENSURETICKREGISTERED_OFFSET UNITYSDK_OFFSET(0xB51C5D0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB51D600)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_HASTICKWORK_OFFSET UNITYSDK_OFFSET(0xB51E160)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB51CC80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xB51F1E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB51D530)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ISUSELV2STATENAME_OFFSET UNITYSDK_OFFSET(0xB51EC50)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ONREGISTEREDCLEANUP_OFFSET UNITYSDK_OFFSET(0xB51DAA0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_REMOVEFOLLOWUPTIMER_OFFSET UNITYSDK_OFFSET(0xB51EFD0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_SCHEDULEFOLLOWUP_OFFSET UNITYSDK_OFFSET(0xB51C930)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_SCHEDULESTOPBYBTFALLBACK_OFFSET UNITYSDK_OFFSET(0xB51E820)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STARTUSETIMER_OFFSET UNITYSDK_OFFSET(0xB51BF80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STARTWATCHLV2ACTIONSDONE_OFFSET UNITYSDK_OFFSET(0xB51C490)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xB51E2B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSETIMER_OFFSET UNITYSDK_OFFSET(0xB51BC20)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSE_OFFSET UNITYSDK_OFFSET(0xB51D230)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TICKLV2ACTIONDONEWATCHERS_OFFSET UNITYSDK_OFFSET(0xB51B560)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TICKUSETIMERS_OFFSET UNITYSDK_OFFSET(0xB51B210)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRIGGERUSE_OFFSET UNITYSDK_OFFSET(0xB51BDA0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRYFALLBACKFORCEIDLEAFTERSTOPBYBT_OFFSET UNITYSDK_OFFSET(0xB51F2D0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRYRESOLVEUSETAG_OFFSET UNITYSDK_OFFSET(0xB51EB10)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_UNREGISTERCLEANUPIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB51E010)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_UNREGISTERTICKIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB51BAB0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB51ED40)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB51DA80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB51F1D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable_TypeDefinitionIndex = 7789;

	class DialogEffect_UsePerformHoldable : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_s_lv2WatcherKeysCache()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC5E8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_s_useTimerKeysCache()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC5F0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>** StaticGet_s_lv2ActionDoneWatchers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC5F8, 2);
		}
		static ::System::Action** StaticGet_s_onCleanup()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC600, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>** StaticGet_s_useTimers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC608, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_followUpTimers()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC610, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_s_stopByBTFallbackTimerIds()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC618, 2);
		}
		static ::System::Action** StaticGet_s_tickUseTimers()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0xC620, 2);
		}
		static ::System::Boolean* StaticGet_s_tickRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0x7E4C, 1);
		}
		static ::System::Boolean* StaticGet_s_cleanupRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DialogEffect_UsePerformHoldable_TypeDefinitionIndex)->GetStaticField(0x7E4D, 1);
		}
		// static const ::System::Single StopByBTFallbackDelay; // 0x0
		::System::UInt32 holdableConfigId; // 0x10
		::miHoYo::HYG::Performance::PerformHoldableUseMode useMode; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag customUseTag; // 0x18
		::System::Boolean useSpeaker; // 0x1C
		::System::Byte _padding0[0x3];
		::System::String* actorName; // 0x20
		::System::Single useDuration; // 0x28
		::System::Single guardPeriod; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE__CCTOR_OFFSET))();
		}

		static ::System::Void TickUseTimers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TICKUSETIMERS_OFFSET))();
		}

		::System::Void TriggerUse(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::miHoYo::HYG::GameplayTags::GameplayTag A22E3285A8A8C9F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRIGGERUSE_OFFSET))(this, B8D7E741561234D3, A22E3285A8A8C9F6);
		}

		static ::System::Void EnsureCleanupRegistered(::miHoYo::HYG::Performance::PerformanceManager* A386F20EA2A4063C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Performance::PerformanceManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ENSURECLEANUPREGISTERED_OFFSET))(A386F20EA2A4063C);
		}

		static ::System::Void ClearStopByBTFallbacks()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARSTOPBYBTFALLBACKS_OFFSET))();
		}

		static ::System::Void StartWatchLv2ActionsDone(::System::UInt64 AF22ABFA810E1526)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STARTWATCHLV2ACTIONSDONE_OFFSET))(AF22ABFA810E1526);
		}

		::System::Void BeginUse(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::miHoYo::HYG::GameplayTags::GameplayTag A22E3285A8A8C9F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_BEGINUSE_OFFSET))(this, B8D7E741561234D3, A22E3285A8A8C9F6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Void ClearScheduledFollowUps(::System::Boolean ABB6B8997C5A2177)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARSCHEDULEDFOLLOWUPS_OFFSET))(ABB6B8997C5A2177);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void StartUseTimer(::System::UInt64 AF22ABFA810E1526, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STARTUSETIMER_OFFSET))(AF22ABFA810E1526, AFD5C6E23FE127FA);
		}

		static ::System::Void OnRegisteredCleanup()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ONREGISTEREDCLEANUP_OFFSET))();
		}

		static ::System::Void ClearUseTimers(::System::Boolean ABB6B8997C5A2177)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARUSETIMERS_OFFSET))(ABB6B8997C5A2177);
		}

		static ::System::Void UnregisterCleanupIfNeeded()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_UNREGISTERCLEANUPIFNEEDED_OFFSET))();
		}

		static ::System::Boolean HasTickWork()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_HASTICKWORK_OFFSET))();
		}

		static ::System::Void ScheduleFollowUp(::System::UInt64 AF22ABFA810E1526, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Single E88D248FCFA01754, ::System::Boolean FB4114837B3EB6DB)
		{
			return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_SCHEDULEFOLLOWUP_OFFSET))(AF22ABFA810E1526, AF861BD530DB4C30, E88D248FCFA01754, FB4114837B3EB6DB);
		}

		static ::System::Void StopUseImmediately(::System::UInt64 AF22ABFA810E1526)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSEIMMEDIATELY_OFFSET))(AF22ABFA810E1526);
		}

		static ::System::Void ClearLv2ActionDoneWatchers(::System::Boolean ABB6B8997C5A2177)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARLV2ACTIONDONEWATCHERS_OFFSET))(ABB6B8997C5A2177);
		}

		static ::System::Void ScheduleStopByBTFallback(::System::UInt64 AF22ABFA810E1526)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_SCHEDULESTOPBYBTFALLBACK_OFFSET))(AF22ABFA810E1526);
		}

		::System::Boolean TryResolveUseTag(::miHoYo::HYG::GameplayTags::GameplayTag& A22E3285A8A8C9F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRYRESOLVEUSETAG_OFFSET))(this, A22E3285A8A8C9F6);
		}

		static ::System::Boolean IsUseLv2StateName(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ISUSELV2STATENAME_OFFSET))(BA7EF53EE123E02B);
		}

		static ::System::Void StopUseTimer(::System::UInt64 AF22ABFA810E1526, ::System::Boolean ABB6B8997C5A2177)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSETIMER_OFFSET))(AF22ABFA810E1526, ABB6B8997C5A2177);
		}

		static ::System::Void TickLv2ActionDoneWatchers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TICKLV2ACTIONDONEWATCHERS_OFFSET))();
		}

		static ::System::Void RemoveFollowUpTimer(::System::Int32 FB574B075DC27931)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_REMOVEFOLLOWUPTIMER_OFFSET))(FB574B075DC27931);
		}

		static ::System::Void StopUse(::System::UInt64 AF22ABFA810E1526)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_STOPUSE_OFFSET))(AF22ABFA810E1526);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Void UnregisterTickIfNeeded()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_UNREGISTERTICKIFNEEDED_OFFSET))();
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void ClearUseTimersAndFollowUps(::System::Boolean ABB6B8997C5A2177)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_CLEARUSETIMERSANDFOLLOWUPS_OFFSET))(ABB6B8997C5A2177);
		}

		::System::Void Execute(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void EnsureTickRegistered(::miHoYo::HYG::Performance::PerformanceManager* A386F20EA2A4063C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Performance::PerformanceManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_ENSURETICKREGISTERED_OFFSET))(A386F20EA2A4063C);
		}

		static ::System::Void TryFallbackForceIdleAfterStopByBT(::System::UInt64 AF22ABFA810E1526)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE_TRYFALLBACKFORCEIDLEAFTERSTOPBYBT_OFFSET))(AF22ABFA810E1526);
		}
	};
}
