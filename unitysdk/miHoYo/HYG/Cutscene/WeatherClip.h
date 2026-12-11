#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ReflectionProbe; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_CUTSCENE_WEATHERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xC416AC0)
#define MIHOYO_HYG_CUTSCENE_WEATHERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xC416D30)
#define MIHOYO_HYG_CUTSCENE_WEATHERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC416D40)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherClip_TypeDefinitionIndex = 12834;

	class WeatherClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* profilePath; // 0x18
		::System::Int32 lockTime; // 0x20
		::System::Boolean playBack; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single startTime24; // 0x28
		::System::Boolean useCurrentTimeAsStartTime; // 0x2C
		::System::Byte _padding1[0x3];
		::System::Single endTime24; // 0x30
		::System::Boolean useCurrentTimeAsEndTime; // 0x34
		::System::Byte _padding2[0x3];
		::System::Single minimumPlayTime; // 0x38
		::System::Boolean bAutoCollectionProbes; // 0x3C
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* bindProbes; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
