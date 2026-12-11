#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"
#include "unitysdk/miHoYo/HYG/ProgressRewardActivityData_ProgressValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityRewardProgressCfg.h"

namespace Proto { class ActivityInfo; }
namespace Proto { class ActivityTrackerRewardEntryData; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG { class ProgressRewardNodeData; }

#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ADDSERVERNODE_OFFSET UNITYSDK_OFFSET(0xD0B6970)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_CLAIMNEXT_OFFSET UNITYSDK_OFFSET(0xD0B4810)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FINISHCLAIM_OFFSET UNITYSDK_OFFSET(0xD0B4340)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD0B44B0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xD0B66A0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUELABELTEXTKEY_OFFSET UNITYSDK_OFFSET(0xD0B65C0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUETEXTKEY_OFFSET UNITYSDK_OFFSET(0xD0B6890)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xD0B5480)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETREWARDENTRY_OFFSET UNITYSDK_OFFSET(0xD0B4C00)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD0B6850)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD0B4AD0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xD0B6430)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0xD0B67A0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xD0B4E00)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_LOGCONFIGERROR_OFFSET UNITYSDK_OFFSET(0xD0B5610)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xD0B4D20)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xD0B45A0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xD0B6BC0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_PARSECONFIG_OFFSET UNITYSDK_OFFSET(0xD0B56E0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_REQUESTCLAIM_OFFSET UNITYSDK_OFFSET(0xD0B7160)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_SPLIT_OFFSET UNITYSDK_OFFSET(0xD0B4AF0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4090)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xD0B6880)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xD0B6410)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xD0B6790)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xD0B6840)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProgressRewardActivityData_TypeDefinitionIndex = 17192;

	class ProgressRewardActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::System::Collections::Generic::Queue_1<::System::UInt32>* _claimQueue; // 0x60
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastClaimRewards; // 0x68
		::System::Collections::Generic::List_1<::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32>>* _configs; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::ProgressRewardNodeData*>* _nodes; // 0x78
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _localClaims; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ProgressRewardNodeData*>* _nodeByConfigId; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _claimRewardIndexes; // 0x90
		::miHoYo::HYG::ProgressRewardActivityData_ProgressValueType _valueType; // 0x98
		::System::Boolean _isClaimAll; // 0x9C
		::System::Boolean _isClaimingBatch; // 0x9D
		::System::Boolean _isObsolete; // 0x9E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void FinishClaim(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FINISHCLAIM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::UInt32 GetClaimRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Void ClaimNext(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_CLAIMNEXT_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Int32 get_RewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GET_REWARDCOUNT_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* Split(::System::String* E195662459BB85EA, ::System::Char E4ED45A279B62AB2)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_SPLIT_OFFSET))(E195662459BB85EA, E4ED45A279B62AB2);
		}

		::miHoYo::HYG::ProgressRewardNodeData* GetRewardEntry(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ProgressRewardNodeData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETREWARDENTRY_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::UInt32 GetCurrentValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUE_OFFSET))(this);
		}

		::System::Void LoadConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_LOADCONFIG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::ExcelData::BActivityCfg E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::String* GetCurrentValueLabelTextKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUELABELTEXTKEY_OFFSET))(this);
		}

		::System::Void LogConfigError(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_LOGCONFIGERROR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::UInt32 GetClaimRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::System::Boolean IsClaiming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ISCLAIMING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 get_ClaimRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET))(this);
		}

		::System::Void ParseConfig(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_PARSECONFIG_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::String* GetCurrentValueTextKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_GETCURRENTVALUETEXTKEY_OFFSET))(this);
		}

		::System::Void AddServerNode(::Proto::ActivityTrackerRewardEntryData* BC8F9BFF48E9AD38, ::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32> F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*, ::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ADDSERVERNODE_OFFSET))(this, BC8F9BFF48E9AD38, F060E33C3417F783);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void RequestClaim(::System::UInt32 A798D77589A1327C, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_REQUESTCLAIM_OFFSET))(this, A798D77589A1327C, B3D271288425E9AB);
		}
	};
}
