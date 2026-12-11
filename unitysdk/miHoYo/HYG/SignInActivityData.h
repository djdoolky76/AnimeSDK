#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SignInSlotState.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"

namespace Proto { class ActivityInfo; }
namespace Proto { class SignInSlotData; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MIHOYO_HYG_SIGNINACTIVITYDATA_ACCUMULATEREWARDS_OFFSET UNITYSDK_OFFSET(0x8AEAB90)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_CLAIMNEXT_OFFSET UNITYSDK_OFFSET(0x8AE9C70)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_CLEARLASTCLAIMREWARDS_OFFSET UNITYSDK_OFFSET(0x8AE9410)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_CLEARSLOTS_OFFSET UNITYSDK_OFFSET(0x8AEA0E0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_FINISHCLAIM_OFFSET UNITYSDK_OFFSET(0x8AE9B00)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8AE9670)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x8AE9940)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GETSLOTDATA_OFFSET UNITYSDK_OFFSET(0x8AEAF30)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GETSLOTSTATE_OFFSET UNITYSDK_OFFSET(0x8AE9FB0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x8AE9AE0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GET_CUMULATIVELOGINDAYS_OFFSET UNITYSDK_OFFSET(0x8AE9A30)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_GET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0x8AE9760)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x8AE9770)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0x8AE9A40)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x8AEAA10)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x8AEA3C0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_REQUESTCLAIM_OFFSET UNITYSDK_OFFSET(0x8AEA700)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_SET_CUMULATIVELOGINDAYS_OFFSET UNITYSDK_OFFSET(0x8AEAA00)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_SET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0x8AEA0D0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8AE9540)
#define MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x8AE9660)
#define MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x8AEA3B0)
#define MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x8AE9530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SignInActivityData_TypeDefinitionIndex = 20470;

	class SignInActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		// static const ::System::UInt32 MaxSignInDay = 0x7; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::SignInSlotData*>* _slots; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _claimRewardIndexes; // 0x68
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastClaimRewards; // 0x70
		::System::Collections::Generic::Queue_1<::System::UInt32>* _claimQueue; // 0x78
		::System::UInt32 _CumulativeLoginDays_k__BackingField; // 0x80
		::System::UInt32 _TotalDays_k__BackingField; // 0x84
		::System::Boolean _isClaimingBatch; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void ClearLastClaimRewards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_CLEARLASTCLAIMREWARDS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::UInt32 GetClaimRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::UInt32 get_TotalDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GET_TOTALDAYS_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::UInt32 GetClaimRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::UInt32 get_CumulativeLoginDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GET_CUMULATIVELOGINDAYS_OFFSET))(this);
		}

		::System::Boolean IsClaiming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_ISCLAIMING_OFFSET))(this);
		}

		::System::Int32 get_ClaimRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET))(this);
		}

		::System::Void FinishClaim(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_FINISHCLAIM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void ClaimNext(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_CLAIMNEXT_OFFSET))(this, B3D271288425E9AB);
		}

		::Proto::SignInSlotState GetSlotState(::System::UInt32 A17A69A25B12D3C3)
		{
			return ((::Proto::SignInSlotState(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GETSLOTSTATE_OFFSET))(this, A17A69A25B12D3C3);
		}

		::System::Void set_TotalDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_SET_TOTALDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_CLEARSLOTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void RequestClaim(::System::UInt32 A17A69A25B12D3C3, ::System::Action* B3D271288425E9AB, ::System::Boolean ACEF63F8C73FA333)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_REQUESTCLAIM_OFFSET))(this, A17A69A25B12D3C3, B3D271288425E9AB, ACEF63F8C73FA333);
		}

		::System::Void set_CumulativeLoginDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_SET_CUMULATIVELOGINDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Void AccumulateRewards(::Proto::SignInSlotData* B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_ACCUMULATEREWARDS_OFFSET))(this, B21E2FD5853694ED);
		}

		::Proto::SignInSlotData* GetSlotData(::System::UInt32 A17A69A25B12D3C3)
		{
			return ((::Proto::SignInSlotData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_GETSLOTDATA_OFFSET))(this, A17A69A25B12D3C3);
		}
	};
}
