#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class TimelineClipAnchorTool;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace miHoYo::HYG::Cutscene { class SubtitleBehaviour; }

#define MIHOYO_HYG_CUTSCENE_SUBTITLECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xAC10500)
#define MIHOYO_HYG_CUTSCENE_SUBTITLECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xAC10490)
#define MIHOYO_HYG_CUTSCENE_SUBTITLECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAC104A0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int SubtitleClip_TypeDefinitionIndex = 4515;

	class SubtitleClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::SubtitleBehaviour* template_; // 0x18
		::UnityEngine::Timeline::TimelineClip* clipPassthrough; // 0x20
		::TimelineClipAnchorTool* anchorTool; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SUBTITLECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SUBTITLECLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SUBTITLECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
