#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace miHoYo::HYG::Cutscene { class OpenCurtainBehaviour; }

#define MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xC07BEB0)
#define MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xC07C0E0)
#define MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC07C0F0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int OpenCurtainClip_TypeDefinitionIndex = 11408;

	class OpenCurtainClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::OpenCurtainBehaviour* template_; // 0x18
		::UnityEngine::Timeline::TimelineClip* clipPassthrough; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_OPENCURTAINCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
