#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Animations/AnimationPlayableOutput.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class ITimelineEvaluateCallback; }
namespace UnityEngine::Timeline { class RuntimeElement; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace UnityEngine::Timeline { template <typename T> class IntervalTree_1; }

#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CACHETRACK_OFFSET UNITYSDK_OFFSET(0x14FE15F0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILETRACKLIST_OFFSET UNITYSDK_OFFSET(0x14FE3790)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILE_OFFSET UNITYSDK_OFFSET(0x14FE3500)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKOUTPUT_OFFSET UNITYSDK_OFFSET(0x14FE2660)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKPLAYABLE_OFFSET UNITYSDK_OFFSET(0x14FE1670)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x14FDE230)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEANIMATIONPREVIEWUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x14FE32E0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEWEIGHTSFORANIMATIONPLAYABLEOUTPUT_OFFSET UNITYSDK_OFFSET(0x14FE3B10)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14FE0F10)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_FORAOTCOMPILATIONONLY_OFFSET UNITYSDK_OFFSET(0x14FE3CD0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x14FE0EC0)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FE4120)
#define UNITYENGINE_TIMELINE_TIMELINEPLAYABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE3120)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelinePlayable_TypeDefinitionIndex = 59147;

	class TimelinePlayable : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_muteAudioScrubbing()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TimelinePlayable_TypeDefinitionIndex)->GetStaticField(0xC5D8, 1);
		}
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Playables::Playable>* m_PlayableCache; // 0x10
		::UnityEngine::Timeline::IntervalTree_1<::UnityEngine::Timeline::RuntimeElement*>* m_IntervalTree; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::RuntimeElement*>* m_ActiveClips; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::RuntimeElement*>* m_CurrentListOfActiveClips; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::ITimelineEvaluateCallback*>* m_EvaluateCallbacks; // 0x30
		::System::Int32 m_ActiveBit; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE__CCTOR_OFFSET))();
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void CacheTrack(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Int32 A8E875D4327C2026, ::UnityEngine::Playables::Playable EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CACHETRACK_OFFSET))(this, B5FB78D0DF844180, E24F2F5AE57FDDE6, A8E875D4327C2026, EF161BAA3C9EB0E2);
		}

		::UnityEngine::Playables::Playable CreateTrackPlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Playables::Playable BDAA4E666AB05434, ::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean EDCACCA7A0A2B6CA)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, BDAA4E666AB05434, B5FB78D0DF844180, BE688BEEBC74A929, EDCACCA7A0A2B6CA);
		}

		::System::Void Evaluate(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B9CA48A5871E8880)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATE_OFFSET))(this, E24F2F5AE57FDDE6, B9CA48A5871E8880);
		}

		::System::Void EvaluateAnimationPreviewUpdateCallback(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::UnityEngine::Animations::AnimationPlayableOutput A689487158A7E7C8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEANIMATIONPREVIEWUPDATECALLBACK_OFFSET))(this, B5FB78D0DF844180, A689487158A7E7C8);
		}

		::System::Void Compile(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Playables::Playable BDAA4E666AB05434, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>* AA13125F09B71BC5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean EA26D1B0912A44A3, ::System::Boolean EDCACCA7A0A2B6CA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILE_OFFSET))(this, B9480CA17D5C4EE5, BDAA4E666AB05434, AA13125F09B71BC5, BE688BEEBC74A929, EA26D1B0912A44A3, EDCACCA7A0A2B6CA);
		}

		::System::Void CreateTrackOutput(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATETRACKOUTPUT_OFFSET))(this, B9480CA17D5C4EE5, B5FB78D0DF844180, BE688BEEBC74A929, E24F2F5AE57FDDE6, A8E875D4327C2026);
		}

		static ::System::Void ForAOTCompilationOnly()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_FORAOTCOMPILATIONONLY_OFFSET))();
		}

		::System::Void CompileTrackList(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Playables::Playable BDAA4E666AB05434, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>* AA13125F09B71BC5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean EDCACCA7A0A2B6CA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>*, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_COMPILETRACKLIST_OFFSET))(this, B9480CA17D5C4EE5, BDAA4E666AB05434, AA13125F09B71BC5, BE688BEEBC74A929, EDCACCA7A0A2B6CA);
		}

		static ::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimelinePlayable*> Create(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>* AA13125F09B71BC5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean EA26D1B0912A44A3, ::System::Boolean EDCACCA7A0A2B6CA)
		{
			return ((::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimelinePlayable*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_CREATE_OFFSET))(B9480CA17D5C4EE5, AA13125F09B71BC5, BE688BEEBC74A929, EA26D1B0912A44A3, EDCACCA7A0A2B6CA);
		}

		::System::Void EvaluateWeightsForAnimationPlayableOutput(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::UnityEngine::Animations::AnimationPlayableOutput A689487158A7E7C8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Animations::AnimationPlayableOutput))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEPLAYABLE_EVALUATEWEIGHTSFORANIMATIONPLAYABLEOUTPUT_OFFSET))(this, B5FB78D0DF844180, A689487158A7E7C8);
		}
	};
}
