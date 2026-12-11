#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityUICfg.h"
#include "unitysdk/miHoYo/HYG/UI/RedPointType.h"
#include "unitysdk/miHoYo/HYG/ActivityType.h"

namespace Proto { class ActivityAdvanceInfo; }
namespace Proto { class ActivityInfo; }
namespace Proto { class ActivityTimeRange; }
namespace System { class String; }

#define MIHOYO_HYG_ACTIVITYCENTERDATA_APPLYTIMERANGE_OFFSET UNITYSDK_OFFSET(0xA63C470)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_DESCRIBEREDDOT_OFFSET UNITYSDK_OFFSET(0xA63AF00)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GETANYREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA63B7B0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GETNEWREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA63BB80)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GETNOTIFYREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA63CA30)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GETREWARDREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA63A730)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ENDTIMEUTCSEC_OFFSET UNITYSDK_OFFSET(0xA63BD70)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASLOGICCFG_OFFSET UNITYSDK_OFFSET(0xA63BA60)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASTIMERANGE_OFFSET UNITYSDK_OFFSET(0xA63BA20)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASUICFG_OFFSET UNITYSDK_OFFSET(0xA63A8E0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xA63A4F0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ISADVANCE_OFFSET UNITYSDK_OFFSET(0xA63BAA0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_LASTOPENACTIVITYPAGEUTC_OFFSET UNITYSDK_OFFSET(0xA63A910)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_LOGICCFG_OFFSET UNITYSDK_OFFSET(0xA63BA90)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_SLOTREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA63BA40)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_STARTTIMEUTCSEC_OFFSET UNITYSDK_OFFSET(0xA63C5F0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xA63BB70)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xA63C730)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GET_UICFG_OFFSET UNITYSDK_OFFSET(0xA63B970)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_GMRESETSLOTREAD_OFFSET UNITYSDK_OFFSET(0xA63C600)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYREDDOT_OFFSET UNITYSDK_OFFSET(0xA63BD80)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYUNREADSLOTFOR_OFFSET UNITYSDK_OFFSET(0xA63A510)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYUNREADSLOT_OFFSET UNITYSDK_OFFSET(0xA63A690)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASNEWCONTENT_OFFSET UNITYSDK_OFFSET(0xA63B980)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASSLOTREDDOT_OFFSET UNITYSDK_OFFSET(0xA63C810)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xA63BCB0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ISPREHEATDISMISSED_OFFSET UNITYSDK_OFFSET(0xA63AAA0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ISSLOTREAD_OFFSET UNITYSDK_OFFSET(0xA63ABF0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ISSLOTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xA63BAC0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xA63BF20)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_MARKSLOTREAD_OFFSET UNITYSDK_OFFSET(0xA63ADD0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xA63A920)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xA63B8B0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ONOPENACTIVITYPAGE_OFFSET UNITYSDK_OFFSET(0xA63ACA0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xA63CC70)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xA63C2F0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SETUNLOCKEDSLOTMASK_OFFSET UNITYSDK_OFFSET(0xA63C540)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ENDTIMEUTCSEC_OFFSET UNITYSDK_OFFSET(0xA63B950)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xA63B960)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ISADVANCE_OFFSET UNITYSDK_OFFSET(0xA63BA50)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_LASTOPENACTIVITYPAGEUTC_OFFSET UNITYSDK_OFFSET(0xA63BCA0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_LOGICCFG_OFFSET UNITYSDK_OFFSET(0xA63C2E0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_STARTTIMEUTCSEC_OFFSET UNITYSDK_OFFSET(0xA63BAB0)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xA63A500)
#define MIHOYO_HYG_ACTIVITYCENTERDATA_SET_UICFG_OFFSET UNITYSDK_OFFSET(0xA63BD50)
#define MIHOYO_HYG_ACTIVITYCENTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA63BD60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityCenterData_TypeDefinitionIndex = 25447;

	class ActivityCenterData : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxRedDotSlotCount = 0x20; // 0x0
		// static const ::System::Int32 PreheatDismissedSlot = 0x1F; // 0x0
		::miHoYo::HYG::ExcelData::BActivityUICfg _UICfg_k__BackingField; // 0x10
		::miHoYo::HYG::ExcelData::BActivityCfg _LogicCfg_k__BackingField; // 0x20
		::System::UInt32 _readSlotMask; // 0x30
		::Proto::ActivityState _State_k__BackingField; // 0x34
		::System::UInt32 _unlockedSlotMask; // 0x38
		::System::UInt32 _Id_k__BackingField; // 0x3C
		::System::UInt64 _StartTimeUtcSec_k__BackingField; // 0x40
		::System::UInt64 _LastOpenActivityPageUtc_k__BackingField; // 0x48
		::System::Boolean _IsAdvance_k__BackingField; // 0x50
		::System::Byte _padding0[0x7];
		::System::UInt64 _EndTimeUtcSec_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_State(::Proto::ActivityState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasAnyUnreadSlotFor(::miHoYo::HYG::UI::RedPointType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::RedPointType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYUNREADSLOTFOR_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::UI::RedPointType GetRewardRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GETREWARDREDDOTTYPE_OFFSET))(this);
		}

		::System::UInt64 get_LastOpenActivityPageUtc()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_LASTOPENACTIVITYPAGEUTC_OFFSET))(this);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::Boolean IsPreheatDismissed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ISPREHEATDISMISSED_OFFSET))(this);
		}

		::System::Void OnOpenActivityPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ONOPENACTIVITYPAGE_OFFSET))(this);
		}

		::System::String* DescribeRedDot()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_DESCRIBEREDDOT_OFFSET))(this);
		}

		::System::Void MarkSlotRead(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_MARKSLOTREAD_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Void set_EndTimeUtcSec(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ENDTIMEUTCSEC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ExcelData::BActivityUICfg get_UICfg()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityUICfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_UICFG_OFFSET))(this);
		}

		::System::Boolean HasNewContent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASNEWCONTENT_OFFSET))(this);
		}

		::System::Boolean get_HasTimeRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASTIMERANGE_OFFSET))(this);
		}

		::miHoYo::HYG::UI::RedPointType get_SlotRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_SLOTREDDOTTYPE_OFFSET))(this);
		}

		::System::Void set_IsAdvance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_ISADVANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasLogicCfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASLOGICCFG_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCfg get_LogicCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_LOGICCFG_OFFSET))(this);
		}

		::System::Boolean get_IsAdvance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ISADVANCE_OFFSET))(this);
		}

		::System::Void set_StartTimeUtcSec(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_STARTTIMEUTCSEC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSlotUnlocked(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ISSLOTUNLOCKED_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::Proto::ActivityState get_State()
		{
			return ((::Proto::ActivityState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_STATE_OFFSET))(this);
		}

		::miHoYo::HYG::UI::RedPointType GetNewRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GETNEWREDDOTTYPE_OFFSET))(this);
		}

		::System::Boolean HasAnyUnreadSlot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYUNREADSLOT_OFFSET))(this);
		}

		::System::Void set_LastOpenActivityPageUtc(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_LASTOPENACTIVITYPAGEUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void set_UICfg(::miHoYo::HYG::ExcelData::BActivityUICfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_UICFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_EndTimeUtcSec()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_ENDTIMEUTCSEC_OFFSET))(this);
		}

		::System::Boolean HasAnyRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASANYREDDOT_OFFSET))(this);
		}

		::System::Boolean IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_LogicCfg(::miHoYo::HYG::ExcelData::BActivityCfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SET_LOGICCFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean IsSlotRead(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ISSLOTREAD_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void SetUnlockedSlotMask(::System::UInt32 FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_SETUNLOCKEDSLOTMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::UInt64 get_StartTimeUtcSec()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_STARTTIMEUTCSEC_OFFSET))(this);
		}

		::System::Boolean GMResetSlotRead(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GMRESETSLOTREAD_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::miHoYo::HYG::ActivityType get_Type()
		{
			return ((::miHoYo::HYG::ActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Void ApplyTimeRange(::Proto::ActivityTimeRange* A6192ED9E9F362A3)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_APPLYTIMERANGE_OFFSET))(this, A6192ED9E9F362A3);
		}

		::System::Boolean get_HasUICfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GET_HASUICFG_OFFSET))(this);
		}

		::System::Boolean HasSlotRedDot(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_HASSLOTREDDOT_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::miHoYo::HYG::UI::RedPointType GetNotifyRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GETNOTIFYREDDOTTYPE_OFFSET))(this);
		}

		::System::Void OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::miHoYo::HYG::UI::RedPointType GetAnyRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYCENTERDATA_GETANYREDDOTTYPE_OFFSET))(this);
		}
	};
}
