#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::Playables { class IPlayableAsset; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IMarker; }
namespace UnityEngine::Timeline { class TimeNotificationBehaviour; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_1_OFFSET UNITYSDK_OFFSET(0x14FD92D0)
#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_2_OFFSET UNITYSDK_OFFSET(0x14FD9300)
#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_OFFSET UNITYSDK_OFFSET(0x14FD82B0)
#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_TRACKTYPESUPPORTSNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x14FD9180)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int NotificationUtilities_TypeDefinitionIndex = 59132;

	class NotificationUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*> CreateNotificationsPlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>* E53D947CCBE9E823, ::UnityEngine::Playables::IPlayableAsset* F01894C7D94557FD, ::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
		{
			return ((::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>*, ::UnityEngine::Playables::IPlayableAsset*, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_OFFSET))(B9480CA17D5C4EE5, E53D947CCBE9E823, F01894C7D94557FD, AA1E00CCD10AB227);
		}

		static ::System::Boolean TrackTypeSupportsNotifications(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_TRACKTYPESUPPORTSNOTIFICATIONS_OFFSET))(F001312809ED3B48);
		}

		static ::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*> CreateNotificationsPlayable_1(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>* E53D947CCBE9E823, ::UnityEngine::Timeline::TimelineAsset* A3BA4155B4BD6F64)
		{
			return ((::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>*, ::UnityEngine::Timeline::TimelineAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_1_OFFSET))(B9480CA17D5C4EE5, E53D947CCBE9E823, A3BA4155B4BD6F64);
		}

		static ::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*> CreateNotificationsPlayable_2(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>* E53D947CCBE9E823, ::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
		{
			return ((::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::IMarker*>*, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_2_OFFSET))(B9480CA17D5C4EE5, E53D947CCBE9E823, AA1E00CCD10AB227);
		}
	};
}
