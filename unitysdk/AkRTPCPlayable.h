#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class AkRTPCPlayableBehaviour;
namespace AK::Wwise { class RTPC; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define AKRTPCPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x6195AB0)
#define AKRTPCPLAYABLE_GET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x6195CF0)
#define AKRTPCPLAYABLE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x6195C80)
#define AKRTPCPLAYABLE_SET_OWNINGCLIP_OFFSET UNITYSDK_OFFSET(0x6195C70)
#define AKRTPCPLAYABLE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x6195AA0)
#define AKRTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x6195C60)
#define AKRTPCPLAYABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x6195C90)

inline static constexpr unsigned int AkRTPCPlayable_TypeDefinitionIndex = 61387;

class AkRTPCPlayable : public ::UnityEngine::Playables::PlayableAsset
{
public:
	::System::Boolean overrideTrackObject; // 0x18
	::System::Byte _padding0[0x7];
	::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> RTPCObject; // 0x20
	::System::Byte _padding1[0x8];
	::System::Boolean setRTPCGlobally; // 0x30
	::System::Byte _padding2[0x7];
	::AkRTPCPlayableBehaviour* template_; // 0x38
	::AK::Wwise::RTPC* _Parameter_k__BackingField; // 0x40
	::UnityEngine::Timeline::TimelineClip* _OwningClip_k__BackingField; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE__CTOR_OFFSET))(this);
	}

	::System::Void set_Parameter(::AK::Wwise::RTPC* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AK::Wwise::RTPC*))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_SET_PARAMETER_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929);
	}

	::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps()
	{
		return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET))(this);
	}

	::System::Void set_OwningClip(::UnityEngine::Timeline::TimelineClip* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_SET_OWNINGCLIP_OFFSET))(this, E195662459BB85EA);
	}

	::AK::Wwise::RTPC* get_Parameter()
	{
		return ((::AK::Wwise::RTPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_GET_PARAMETER_OFFSET))(this);
	}

	::UnityEngine::Timeline::TimelineClip* get_OwningClip()
	{
		return ((::UnityEngine::Timeline::TimelineClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRTPCPLAYABLE_GET_OWNINGCLIP_OFFSET))(this);
	}
};
