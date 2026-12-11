#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/ExternalLinkSlotState.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ActivityAdvanceInfo; }
namespace Proto { class ActivityCustomData; }
namespace Proto { class ActivityExternalLinkData; }
namespace Proto { class ActivityInfo; }
namespace Proto { class ExternalLinkSlotData; }
namespace Proto { class ItemParams; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_APPLYCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xC3F9830)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CACHEREWARDS_OFFSET UNITYSDK_OFFSET(0xC3FAC40)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CANREQUEST_OFFSET UNITYSDK_OFFSET(0xC3FAF30)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CLEARLASTREWARDS_OFFSET UNITYSDK_OFFSET(0xC3F9AA0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_FINISHREQUEST_OFFSET UNITYSDK_OFFSET(0xC3FA9D0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETLASTREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xC3FC190)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETLASTREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xC3FC570)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC3F9F70)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETVISIBLELINKID_OFFSET UNITYSDK_OFFSET(0xC3FBFB0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_LASTREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xC3FBF50)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_LINKS_OFFSET UNITYSDK_OFFSET(0xC3F9B50)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_VISIBLELINKCOUNT_OFFSET UNITYSDK_OFFSET(0xC3FC280)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xC3FC2A0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ISREQUESTING_OFFSET UNITYSDK_OFFSET(0xC3FC660)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xC3FC0A0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xC3FC3D0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC3F9760)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC3FA7A0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REBUILDINDEXES_OFFSET UNITYSDK_OFFSET(0xC3F9BC0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REBUILDVISIBLELINKS_OFFSET UNITYSDK_OFFSET(0xC3FB070)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTCLAIM_OFFSET UNITYSDK_OFFSET(0xC3FA400)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTUNLOCK_OFFSET UNITYSDK_OFFSET(0xC3FA120)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTVISITANDCLAIM_OFFSET UNITYSDK_OFFSET(0xC3F9DC0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_RESETLINKS_OFFSET UNITYSDK_OFFSET(0xC3FA870)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_SETSLOTSTATE_OFFSET UNITYSDK_OFFSET(0xC3FAE60)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F9680)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xC3FBFA0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xC3FB050)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xC3FBF90)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC3F9BB0)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC3FBF70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExternalLinkActivityData_TypeDefinitionIndex = 12774;

	class ExternalLinkActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _visibleLinkIds; // 0x60
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastRewards; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _slotIndexById; // 0x70
		::HYGProtoTool::ProtoRef_1<::Proto::ActivityExternalLinkData*> _links; // 0x78
		::System::Byte _padding0[0x8];
		::System::Boolean _isRequesting; // 0x88
		::System::Boolean _isObsolete; // 0x89

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void ClearLastRewards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CLEARLASTREWARDS_OFFSET))(this);
		}

		::Proto::ActivityExternalLinkData* get_Links()
		{
			return ((::Proto::ActivityExternalLinkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_LINKS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RebuildIndexes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REBUILDINDEXES_OFFSET))(this);
		}

		::System::Void RequestVisitAndClaim(::System::UInt32 F4C7DF43F4ABE36F, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTVISITANDCLAIM_OFFSET))(this, F4C7DF43F4ABE36F, B3D271288425E9AB);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void ResetLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_RESETLINKS_OFFSET))(this);
		}

		::System::Void FinishRequest(::System::Boolean F97DAC604283E2A0, ::System::UInt32 F4C7DF43F4ABE36F, ::Proto::ExternalLinkSlotState E204A716B762BB77, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* B4D2452C517767AF, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::Proto::ExternalLinkSlotState, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_FINISHREQUEST_OFFSET))(this, F97DAC604283E2A0, F4C7DF43F4ABE36F, E204A716B762BB77, B4D2452C517767AF, B3D271288425E9AB);
		}

		::System::Boolean CanRequest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CANREQUEST_OFFSET))(this);
		}

		::System::Void ApplyCustomData(::Proto::ActivityCustomData* FE979181B030772A)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCustomData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_APPLYCUSTOMDATA_OFFSET))(this, FE979181B030772A);
		}

		::System::Void __iFixBaseProxy_OnInit(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::ExcelData::BActivityCfg E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RebuildVisibleLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REBUILDVISIBLELINKS_OFFSET))(this);
		}

		::System::Int32 get_LastRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_LASTREWARDCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RequestUnlock(::System::UInt32 F4C7DF43F4ABE36F, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTUNLOCK_OFFSET))(this, F4C7DF43F4ABE36F, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void CacheRewards(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* B4D2452C517767AF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_CACHEREWARDS_OFFSET))(this, B4D2452C517767AF);
		}

		::System::UInt32 GetVisibleLinkId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETVISIBLELINKID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::Void RequestClaim(::System::UInt32 F4C7DF43F4ABE36F, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_REQUESTCLAIM_OFFSET))(this, F4C7DF43F4ABE36F, B3D271288425E9AB);
		}

		::System::UInt32 GetLastRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETLASTREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_VisibleLinkCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GET_VISIBLELINKCOUNT_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::UInt32 GetLastRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETLASTREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean IsRequesting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_ISREQUESTING_OFFSET))(this);
		}

		::System::Boolean SetSlotState(::System::UInt32 F4C7DF43F4ABE36F, ::Proto::ExternalLinkSlotState E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::ExternalLinkSlotState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_SETSLOTSTATE_OFFSET))(this, F4C7DF43F4ABE36F, E4A1E691C4AF0F81);
		}

		::Proto::ExternalLinkSlotData* GetSlotData(::System::UInt32 F4C7DF43F4ABE36F)
		{
			return ((::Proto::ExternalLinkSlotData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_GETSLOTDATA_OFFSET))(this, F4C7DF43F4ABE36F);
		}
	};
}
