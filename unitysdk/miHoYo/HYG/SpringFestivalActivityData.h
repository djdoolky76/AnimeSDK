#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"

namespace Proto { class ActivityInfo; }

#define MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xB633A70)
#define MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xB633CF0)
#define MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB633CE0)
#define MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xB633CD0)
#define MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xB633CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SpringFestivalActivityData_TypeDefinitionIndex = 8281;

	class SpringFestivalActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPRINGFESTIVALACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
