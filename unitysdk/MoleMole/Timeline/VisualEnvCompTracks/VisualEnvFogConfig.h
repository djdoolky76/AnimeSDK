#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/AutoGenerateComps/CompTimelineBaseConfig.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class WeatherConfig;

#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_AIPHCBANDAH_OFFSET UNITYSDK_OFFSET(0x1D2E3C20)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_CMOHEPGKJJP_OFFSET UNITYSDK_OFFSET(0x1D2E3830)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_DFFJPBMMHKE_OFFSET UNITYSDK_OFFSET(0x1D2E3660)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_GLHODFIDBFG_OFFSET UNITYSDK_OFFSET(0x1D2E3B40)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_HPJDJMNBOEM_OFFSET UNITYSDK_OFFSET(0x1D2E39E0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1D2E33D0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_MBMOEIMJHDK_OFFSET UNITYSDK_OFFSET(0x1D2E3AB0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_MNBOGAJEFEF_OFFSET UNITYSDK_OFFSET(0x1D2E3520)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2E3810)

namespace MoleMole::Timeline::VisualEnvCompTracks
{
	inline static constexpr unsigned int VisualEnvFogConfig_TypeDefinitionIndex = 84530;

	class VisualEnvFogConfig : public ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig
	{
	public:
		::UnityEngine::Color fogRayColor; // 0x18
		::UnityEngine::Color fogMieColor; // 0x28
		::System::Single fogMieG; // 0x38
		::UnityEngine::Color fogExtinctColor; // 0x3C
		::System::Single fogDensity; // 0x4C
		::System::Single fogScattering; // 0x50
		::UnityEngine::Vector2 fogHeightRange; // 0x54
		::System::Single fogStartDistance; // 0x5C
		::System::Boolean useMirrorFog; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void KECKMKPOJCE(::WeatherConfig* FDMACLAGMKN)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_KECKMKPOJCE_OFFSET))(this, FDMACLAGMKN);
		}

		::System::Void MNBOGAJEFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_MNBOGAJEFEF_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* DFFJPBMMHKE(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKDMJJKIPFI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_DFFJPBMMHKE_OFFSET))(this, CHPDHJJCJDK, HKDMJJKIPFI);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CMOHEPGKJJP(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::System::Single DNJIJCAOLKC)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_CMOHEPGKJJP_OFFSET))(this, CHPDHJJCJDK, DNJIJCAOLKC);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HPJDJMNBOEM(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_HPJDJMNBOEM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void MBMOEIMJHDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_MBMOEIMJHDK_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* GLHODFIDBFG(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_GLHODFIDBFG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void AIPHCBANDAH(::WeatherConfig* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVFOGCONFIG_AIPHCBANDAH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
