#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/AutoGenerateComps/CompTimelineBaseConfig.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class WeatherConfig;

#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_AIPHCBANDAH_OFFSET UNITYSDK_OFFSET(0x1DDD9510)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_CMOHEPGKJJP_OFFSET UNITYSDK_OFFSET(0x1DDD9110)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_DFFJPBMMHKE_OFFSET UNITYSDK_OFFSET(0x1DDD8EE0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_GLHODFIDBFG_OFFSET UNITYSDK_OFFSET(0x1DDD9430)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_HPJDJMNBOEM_OFFSET UNITYSDK_OFFSET(0x1DDD92D0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1DDD8C60)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_MBMOEIMJHDK_OFFSET UNITYSDK_OFFSET(0x1DDD93A0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_MNBOGAJEFEF_OFFSET UNITYSDK_OFFSET(0x1DDD8D90)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD90F0)

namespace MoleMole::Timeline::VisualEnvCompTracks
{
	inline static constexpr unsigned int VisualEnvMoonConfig_TypeDefinitionIndex = 45920;

	class VisualEnvMoonConfig : public ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig
	{
	public:
		::UnityEngine::Vector3 moonDir; // 0x18
		::UnityEngine::Color MoonLightColor; // 0x24
		::System::Single MoonLightIntensity; // 0x34
		::UnityEngine::Color MoonLightColorForChar; // 0x38
		::UnityEngine::Color MoonLightColorForCharIndoor; // 0x48
		::System::Single MoonLightIntensityForChar; // 0x58
		::System::Single MoonLightIntensityForCharIndoor; // 0x5C
		::UnityEngine::Color MoonColor; // 0x60
		::System::Single moonSize; // 0x70
		::System::Single customMoonPhase; // 0x74
		::System::Single moonPhaseAlphaBlend; // 0x78
		::UnityEngine::Color MoonGlowColor; // 0x7C
		::System::Boolean enableLensFlareForMoon; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void KECKMKPOJCE(::WeatherConfig* FDMACLAGMKN)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_KECKMKPOJCE_OFFSET))(this, FDMACLAGMKN);
		}

		::System::Void MNBOGAJEFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_MNBOGAJEFEF_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* DFFJPBMMHKE(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKDMJJKIPFI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_DFFJPBMMHKE_OFFSET))(this, CHPDHJJCJDK, HKDMJJKIPFI);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CMOHEPGKJJP(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::System::Single DNJIJCAOLKC)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_CMOHEPGKJJP_OFFSET))(this, CHPDHJJCJDK, DNJIJCAOLKC);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HPJDJMNBOEM(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_HPJDJMNBOEM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void MBMOEIMJHDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_MBMOEIMJHDK_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* GLHODFIDBFG(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_GLHODFIDBFG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void AIPHCBANDAH(::WeatherConfig* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVMOONCONFIG_AIPHCBANDAH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
