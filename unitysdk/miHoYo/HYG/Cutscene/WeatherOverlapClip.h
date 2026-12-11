#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x86CE510)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x86CE500)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x86CE4D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherOverlapClip_TypeDefinitionIndex = 1980;

	class WeatherOverlapClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::EWeather eWeather; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* weatherProfiler; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
