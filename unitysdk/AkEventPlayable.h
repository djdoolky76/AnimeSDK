#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace AK::Wwise { class Event; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define AKEVENTPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61964B0)
#define AKEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x6196A10)
#define AKEVENTPLAYABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x6196430)

inline static constexpr unsigned int AkEventPlayable_TypeDefinitionIndex = 61389;

class AkEventPlayable : public ::UnityEngine::Playables::PlayableAsset
{
public:
	::AK::Wwise::Event* akEvent; // 0x18
	::AkCurveInterpolation blendInCurve; // 0x20
	::AkCurveInterpolation blendOutCurve; // 0x24
	::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> emitterObjectRef; // 0x28
	::System::Byte _padding0[0x8];
	::System::Single eventDurationMax; // 0x38
	::System::Single eventDurationMin; // 0x3C
	::UnityEngine::Timeline::TimelineClip* owningClip; // 0x40
	::System::Boolean retriggerEvent; // 0x48
	::System::Boolean UseWwiseEventDuration; // 0x49
	::System::Boolean StopEventAtClipEnd; // 0x4A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENTPLAYABLE__CTOR_OFFSET))(this);
	}

	::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
	{
		return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKEVENTPLAYABLE_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
	}

	::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps()
	{
		return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET))(this);
	}
};
