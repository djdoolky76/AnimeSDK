#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace LWGUI::Runtime::Timeline { class MaterialKeywordTogglePlayableBehaviour; }
namespace UnityEngine { class GameObject; }

#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x13D06220)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x13D061B0)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x13D061C0)

namespace LWGUI::Runtime::Timeline
{
	inline static constexpr unsigned int MaterialKeywordTogglePlayableAsset_TypeDefinitionIndex = 61737;

	class MaterialKeywordTogglePlayableAsset : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::LWGUI::Runtime::Timeline::MaterialKeywordTogglePlayableBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEASSET_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
