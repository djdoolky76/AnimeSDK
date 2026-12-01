#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/AutoGenerateComps/CompTimelineBaseConfig.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

class WeatherConfig;
namespace UnityEngine { class Texture; }

#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_AIPHCBANDAH_OFFSET UNITYSDK_OFFSET(0x1CC868E0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_CMOHEPGKJJP_OFFSET UNITYSDK_OFFSET(0x1CC864B0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_DFFJPBMMHKE_OFFSET UNITYSDK_OFFSET(0x1CC86220)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_GLHODFIDBFG_OFFSET UNITYSDK_OFFSET(0x1CC86800)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_HPJDJMNBOEM_OFFSET UNITYSDK_OFFSET(0x1CC86730)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1CC86050)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_MBMOEIMJHDK_OFFSET UNITYSDK_OFFSET(0x1CC866A0)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_MNBOGAJEFEF_OFFSET UNITYSDK_OFFSET(0x1CC86150)
#define MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC86490)

namespace MoleMole::Timeline::VisualEnvCompTracks
{
	inline static constexpr unsigned int VisualEnvWaterMarkConfig_TypeDefinitionIndex = 80390;

	class VisualEnvWaterMarkConfig : public ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig
	{
	public:
		::System::Boolean overrideWetness; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single wetness; // 0x1C
		::System::Boolean ignoreNoiseMap; // 0x20
		::System::Byte _padding1[0x7];
		::UnityEngine::Texture* wetnessNoise; // 0x28
		::System::Single wetnessNoiseTilling; // 0x30
		::UnityEngine::Vector2 wetnessNoiseClampRange; // 0x34
		::System::Boolean wetnessApplyAllSurface; // 0x3C
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector2 porosity; // 0x40
		::UnityEngine::Vector4 m_SceneWaterPoolBoundBox; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void KECKMKPOJCE(::WeatherConfig* FDMACLAGMKN)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_KECKMKPOJCE_OFFSET))(this, FDMACLAGMKN);
		}

		::System::Void MNBOGAJEFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_MNBOGAJEFEF_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* DFFJPBMMHKE(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKDMJJKIPFI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_DFFJPBMMHKE_OFFSET))(this, CHPDHJJCJDK, HKDMJJKIPFI);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CMOHEPGKJJP(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* CHPDHJJCJDK, ::System::Single DNJIJCAOLKC)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_CMOHEPGKJJP_OFFSET))(this, CHPDHJJCJDK, DNJIJCAOLKC);
		}

		::System::Void MBMOEIMJHDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_MBMOEIMJHDK_OFFSET))(this);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HPJDJMNBOEM(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_HPJDJMNBOEM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* GLHODFIDBFG(::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*(*)(::PVOID, ::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_GLHODFIDBFG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void AIPHCBANDAH(::WeatherConfig* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCOMPTRACKS_VISUALENVWATERMARKCONFIG_AIPHCBANDAH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
