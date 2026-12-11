#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"

namespace Proto { class ActivityAdvanceInfo; }
namespace Proto { class ActivityInfo; }
namespace System { class Action; }
namespace miHoYo::HYG { class ActivityExternalFinishSnapshot; }

#define MIHOYO_HYG_JUMPACTIVITYDATA_GET_EXTERNALFINISH_OFFSET UNITYSDK_OFFSET(0x9E033A0)
#define MIHOYO_HYG_JUMPACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x9E03490)
#define MIHOYO_HYG_JUMPACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0x9E03690)
#define MIHOYO_HYG_JUMPACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x9E033D0)
#define MIHOYO_HYG_JUMPACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9E03960)
#define MIHOYO_HYG_JUMPACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9E03870)
#define MIHOYO_HYG_JUMPACTIVITYDATA_REPORTEXTERNALFINISHVIEW_OFFSET UNITYSDK_OFFSET(0x9E037B0)
#define MIHOYO_HYG_JUMPACTIVITYDATA_REQUESTCLAIMEXTERNALFINISHREWARD_OFFSET UNITYSDK_OFFSET(0x9E035A0)
#define MIHOYO_HYG_JUMPACTIVITYDATA_SET_EXTERNALFINISH_OFFSET UNITYSDK_OFFSET(0x9E033B0)
#define MIHOYO_HYG_JUMPACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9E033C0)
#define MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x9E03560)
#define MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0x9E03570)
#define MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x9E03390)
#define MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9E03590)
#define MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9E03950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JumpActivityData_TypeDefinitionIndex = 23030;

	class JumpActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::miHoYo::HYG::ActivityExternalFinishSnapshot* _ExternalFinish_k__BackingField; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::miHoYo::HYG::ActivityExternalFinishSnapshot* get_ExternalFinish()
		{
			return ((::miHoYo::HYG::ActivityExternalFinishSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_GET_EXTERNALFINISH_OFFSET))(this);
		}

		::System::Void set_ExternalFinish(::miHoYo::HYG::ActivityExternalFinishSnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ActivityExternalFinishSnapshot*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_SET_EXTERNALFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::ExcelData::BActivityCfg E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RequestClaimExternalFinishReward(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_REQUESTCLAIMEXTERNALFINISHREWARD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::Void ReportExternalFinishView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_REPORTEXTERNALFINISHVIEW_OFFSET))(this);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
