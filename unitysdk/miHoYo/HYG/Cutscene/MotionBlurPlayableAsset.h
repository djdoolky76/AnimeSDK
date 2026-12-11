#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x9848B50)
#define MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x9848B40)
#define MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x9848B10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MotionBlurPlayableAsset_TypeDefinitionIndex = 21817;

	class MotionBlurPlayableAsset : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::Rendering::VolumeProfile* _volumeProfile; // 0x18
		::System::Single _startInensity; // 0x20
		::System::Single _endInensity; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MOTIONBLURPLAYABLEASSET_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
