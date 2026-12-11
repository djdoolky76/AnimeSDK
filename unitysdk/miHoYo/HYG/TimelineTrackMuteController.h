#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace miHoYo::HYG { class TimelineTrackMuteController_TrackMuteRule; }

#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_APPLYMUTERULES_OFFSET UNITYSDK_OFFSET(0xA6E5C70)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA6E6300)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_DEACTIVATEBINDING_OFFSET UNITYSDK_OFFSET(0xA6E5940)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ISTRACKMATCHED_OFFSET UNITYSDK_OFFSET(0xA6E57C0)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA6E5A70)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ONDIRECTORPLAYED_OFFSET UNITYSDK_OFFSET(0xA6E6190)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_SHOULDMUTETRACK_OFFSET UNITYSDK_OFFSET(0xA6E55E0)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E6240)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_TypeDefinitionIndex = 25750;

	class TimelineTrackMuteController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* rules; // 0x20
		::UnityEngine::Playables::PlayableDirector* _director; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean ShouldMuteTrack(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::miHoYo::HYG::TimelineTrackMuteController_TrackMuteRule*& F71EF7839D34B213)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::miHoYo::HYG::TimelineTrackMuteController_TrackMuteRule*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_SHOULDMUTETRACK_OFFSET))(this, B5FB78D0DF844180, F71EF7839D34B213);
		}

		::System::Void DeactivateBinding(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_DEACTIVATEBINDING_OFFSET))(this, B5FB78D0DF844180);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplyMuteRules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_APPLYMUTERULES_OFFSET))(this);
		}

		::System::Void OnDirectorPlayed(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ONDIRECTORPLAYED_OFFSET))(this, AA1E00CCD10AB227);
		}

		::System::Boolean IsTrackMatched(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::miHoYo::HYG::TimelineTrackMuteController_TrackMuteRule* A33D9A02F5857D77)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::miHoYo::HYG::TimelineTrackMuteController_TrackMuteRule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_ISTRACKMATCHED_OFFSET))(this, B5FB78D0DF844180, A33D9A02F5857D77);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_AWAKE_OFFSET))(this);
		}
	};
}
