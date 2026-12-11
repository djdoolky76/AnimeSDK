#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BoatingClientPhase.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class BoatingRouteConfig; }

#define MIHOYO_HYG_BOATINGROUTEREGISTRY_AREALLCONFIGUREDROUTESACTIVE_OFFSET UNITYSDK_OFFSET(0xA07C710)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0xA07C0D0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_GET_ACTIVEROUTES_OFFSET UNITYSDK_OFFSET(0xA07DEF0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_ISPAIRBOATING_OFFSET UNITYSDK_OFFSET(0xA07DF00)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_ISROUTEACTIVE_OFFSET UNITYSDK_OFFSET(0xA07CF90)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_MARKPLAYERLEFT_OFFSET UNITYSDK_OFFSET(0xA07C2A0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_REBUILDFROMSCENEBOATS_OFFSET UNITYSDK_OFFSET(0xA07D4E0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0xA07DCB0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_REMOVE_OFFSET UNITYSDK_OFFSET(0xA07C1E0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_SETIMPRESSIONS_OFFSET UNITYSDK_OFFSET(0xA07D1D0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_SYNCPHASEFROMBOAT_OFFSET UNITYSDK_OFFSET(0xA07D050)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYCLAIMBYBOATWITHPENDINGAHEAD_OFFSET UNITYSDK_OFFSET(0xA07CE10)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYCLAIMBYBOAT_OFFSET UNITYSDK_OFFSET(0xA07CD50)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETBYBOATGUID_OFFSET UNITYSDK_OFFSET(0xA07E090)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETBYPLAYERUID_OFFSET UNITYSDK_OFFSET(0xA07C3F0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETLOCALSESSION_OFFSET UNITYSDK_OFFSET(0xA07DBA0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETSOLEACTIVEROUTE_OFFSET UNITYSDK_OFFSET(0xA07D350)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGET_OFFSET UNITYSDK_OFFSET(0xA07C5D0)
#define MIHOYO_HYG_BOATINGROUTEREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA07DC70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoatingRouteRegistry_TypeDefinitionIndex = 2522;

	class BoatingRouteRegistry : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>* _sessions; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_CLEAR_OFFSET))(this);
		}

		::System::Void Remove(::System::UInt32 BCD4CBE04CFE3AF6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_REMOVE_OFFSET))(this, BCD4CBE04CFE3AF6);
		}

		::System::Boolean MarkPlayerLeft(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_MARKPLAYERLEFT_OFFSET))(this, AADD0D3A1538740E);
		}

		::System::Boolean TryGet(::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGET_OFFSET))(this, BCD4CBE04CFE3AF6, A7B911D1F624B5C7);
		}

		::System::Boolean AreAllConfiguredRoutesActive(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*>* A22CD886C1C39A99)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_AREALLCONFIGUREDROUTESACTIVE_OFFSET))(this, A22CD886C1C39A99);
		}

		::System::Boolean TryClaimByBoat(::System::UInt32 BCD4CBE04CFE3AF6, ::System::UInt64 E6CA466D77A24B6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYCLAIMBYBOAT_OFFSET))(this, BCD4CBE04CFE3AF6, E6CA466D77A24B6B);
		}

		::System::Boolean IsRouteActive(::System::UInt32 BCD4CBE04CFE3AF6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_ISROUTEACTIVE_OFFSET))(this, BCD4CBE04CFE3AF6);
		}

		::System::Boolean SyncPhaseFromBoat(::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::BoatingClientPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::BoatingClientPhase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_SYNCPHASEFROMBOAT_OFFSET))(this, BCD4CBE04CFE3AF6, A141A71F2C4423C9);
		}

		::System::Boolean TryClaimByBoatWithPendingAhead(::System::UInt32 BCD4CBE04CFE3AF6, ::System::UInt64 E6CA466D77A24B6B, ::System::UInt32 A8E7232D9EF4E05B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYCLAIMBYBOATWITHPENDINGAHEAD_OFFSET))(this, BCD4CBE04CFE3AF6, E6CA466D77A24B6B, A8E7232D9EF4E05B);
		}

		::System::Boolean TryGetByPlayerUid(::System::UInt32 AADD0D3A1538740E, ::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETBYPLAYERUID_OFFSET))(this, AADD0D3A1538740E, A7B911D1F624B5C7);
		}

		::System::Boolean SetImpressions(::System::UInt32 BCD4CBE04CFE3AF6, ::System::UInt32 B7F7047D7AD80E8D, ::System::UInt32 AFD708DF7DF2867A, ::System::UInt32 BF05066D507337B1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_SETIMPRESSIONS_OFFSET))(this, BCD4CBE04CFE3AF6, B7F7047D7AD80E8D, AFD708DF7DF2867A, BF05066D507337B1);
		}

		::System::Boolean TryGetSoleActiveRoute(::System::UInt32& BCD4CBE04CFE3AF6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETSOLEACTIVEROUTE_OFFSET))(this, BCD4CBE04CFE3AF6);
		}

		::System::Int32 RebuildFromSceneBoats(::System::Collections::Generic::HashSet_1<::System::UInt32>* BBC39B4AF59F0E07)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_REBUILDFROMSCENEBOATS_OFFSET))(this, BBC39B4AF59F0E07);
		}

		::System::Boolean TryGetLocalSession(::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETLOCALSESSION_OFFSET))(this, A7B911D1F624B5C7);
		}

		::System::Void Register(::System::UInt32 BCD4CBE04CFE3AF6, ::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D, ::System::Single AFF2F848E2158F2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_REGISTER_OFFSET))(this, BCD4CBE04CFE3AF6, ACF09B6FA755231F, EFA74F6BD2AF080D, AFF2F848E2158F2E);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>* get_ActiveRoutes()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::BoatingRouteSession>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_GET_ACTIVEROUTES_OFFSET))(this);
		}

		::System::Boolean IsPairBoating(::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_ISPAIRBOATING_OFFSET))(this, ACF09B6FA755231F, EFA74F6BD2AF080D);
		}

		::System::Boolean TryGetByBoatGuid(::System::UInt64 E6CA466D77A24B6B, ::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTEREGISTRY_TRYGETBYBOATGUID_OFFSET))(this, E6CA466D77A24B6B, A7B911D1F624B5C7);
		}
	};
}
