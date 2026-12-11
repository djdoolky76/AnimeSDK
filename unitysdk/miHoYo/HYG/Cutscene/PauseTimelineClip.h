#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xC768030)
#define MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xC768020)
#define MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC767FF0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int PauseTimelineClip_TypeDefinitionIndex = 14090;

	class PauseTimelineClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP_B8CDB590808214C5_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PAUSETIMELINECLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
