#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class WwiseEventReference;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define AKTIMELINEEVENTTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x6192530)
#define AKTIMELINEEVENTTRACK_GETEVENTREFERENCES_OFFSET UNITYSDK_OFFSET(0x6192050)
#define AKTIMELINEEVENTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x61924E0)

inline static constexpr unsigned int AkTimelineEventTrack_TypeDefinitionIndex = 61382;

class AkTimelineEventTrack : public ::UnityEngine::Timeline::TrackAsset
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTTRACK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::WwiseEventReference*>* GetEventReferences()
	{
		return ((::System::Collections::Generic::List_1<::WwiseEventReference*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTTRACK_GETEVENTREFERENCES_OFFSET))(this);
	}

	::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Int32 F1078C9CB3C33715)
	{
		return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTTRACK_CREATETRACKMIXER_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929, F1078C9CB3C33715);
	}
};
