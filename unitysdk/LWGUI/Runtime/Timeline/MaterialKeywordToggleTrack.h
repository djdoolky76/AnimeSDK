#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class AnimationTrack; }

#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x13D06050)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK_ISVALID_OFFSET UNITYSDK_OFFSET(0x13D05EB0)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13D06160)

namespace LWGUI::Runtime::Timeline
{
	inline static constexpr unsigned int MaterialKeywordToggleTrack_TypeDefinitionIndex = 61736;

	class MaterialKeywordToggleTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::String* keywordName; // 0xA0
		::System::String* propName; // 0xA8
		::UnityEngine::Timeline::AnimationTrack* srcAnimationTrack; // 0xB0
		::UnityEngine::AnimationClip* srcAnimationClip; // 0xB8
		::UnityEngine::AnimationCurve* srcAnimationCurve; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACK_CREATETRACKMIXER_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929, F1078C9CB3C33715);
		}
	};
}
