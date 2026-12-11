#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class WwiseAudioBehaviour; }
namespace miHoYo::HYG::Cutscene { class WwiseAudioTrack; }

#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x86CF7E0)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x86CF7D0)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x86CF770)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseAudioClip_TypeDefinitionIndex = 1985;

	class WwiseAudioClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::WwiseAudioBehaviour* template_; // 0x18
		::miHoYo::HYG::Cutscene::WwiseAudioTrack* track; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
