#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class WeatherConfig;

#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_CMOHEPGKJJP_OFFSET UNITYSDK_OFFSET(0x17D6C900)
#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_DFFJPBMMHKE_OFFSET UNITYSDK_OFFSET(0x17D6C870)
#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_JGCIBNGHAMP_OFFSET UNITYSDK_OFFSET(0x17D6C7E0)
#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x17D6C770)
#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_MNBOGAJEFEF_OFFSET UNITYSDK_OFFSET(0x17D6C830)
#define MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17D6C8F0)

namespace MoleMole::Timeline::AutoGenerateComps
{
	inline static constexpr unsigned int CompTimelineBaseConfig_TypeDefinitionIndex = 45204;

	class CompTimelineBaseConfig : public ::System::Object
	{
	public:
		::WeatherConfig* weatherCfg; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void KECKMKPOJCE(::WeatherConfig* FDMACLAGMKN)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_KECKMKPOJCE_OFFSET))(this, FDMACLAGMKN);
		}

		::System::Void MNBOGAJEFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_MNBOGAJEFEF_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* DFFJPBMMHKE(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* PCFDCCAFEGO, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* MDIDIAOPKEI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_DFFJPBMMHKE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CMOHEPGKJJP(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* PCFDCCAFEGO, ::System::Single DNJIJCAOLKC)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_CMOHEPGKJJP_OFFSET))(this, PCFDCCAFEGO, DNJIJCAOLKC);
		}

		::System::Void JGCIBNGHAMP(::WeatherConfig* FDMACLAGMKN)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOGENERATECOMPS_COMPTIMELINEBASECONFIG_JGCIBNGHAMP_OFFSET))(this, FDMACLAGMKN);
		}
	};
}
