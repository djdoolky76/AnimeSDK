#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/DirectorWrapMode.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutput.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"
#include "unitysdk/UnityEngine/Timeline/TimeNotificationBehaviour_NotificationEntry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Playables { class INotification; }

#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ADDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x14FD90D0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CANRESTORENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x15002250)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CREATE_OFFSET UNITYSDK_OFFSET(0x14FD8D20)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x15002370)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x15002690)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x15001310)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_RESTORE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15002280)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SET_TIMESOURCE_OFFSET UNITYSDK_OFFSET(0x15002290)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SORTNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x15001D30)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SYNCDURATIONWITHEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0x15001AD0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGERNOTIFICATIONSINRANGE_OFFSET UNITYSDK_OFFSET(0x15001E90)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150022A0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x15002800)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimeNotificationBehaviour_TypeDefinitionIndex = 59199;

	class TimeNotificationBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* m_Notifications; // 0x10
		::System::Double m_PreviousTime; // 0x18
		::UnityEngine::Playables::Playable m_TimeSource; // 0x20
		::System::Boolean m_NeedSortNotifications; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		static ::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*> Create(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Double AFD5C6E23FE127FA, ::UnityEngine::Playables::DirectorWrapMode A62F99EAE4E8F853)
		{
			return ((::UnityEngine::Playables::ScriptPlayable_1<::UnityEngine::Timeline::TimeNotificationBehaviour*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Double, ::UnityEngine::Playables::DirectorWrapMode))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CREATE_OFFSET))(B9480CA17D5C4EE5, AFD5C6E23FE127FA, A62F99EAE4E8F853);
		}

		::System::Void set_timeSource(::UnityEngine::Playables::Playable E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SET_TIMESOURCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Trigger_internal(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::PlayableOutput F846B53F2831829D, ::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableOutput, ::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry&))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGER_INTERNAL_OFFSET))(E24F2F5AE57FDDE6, F846B53F2831829D, E0AE31CDB5AC59D6);
		}

		static ::System::Boolean CanRestoreNotification(::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry E0AE31CDB5AC59D6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Double BB0113F08CD152D0, ::System::Double A395CB118FE480B7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry, ::UnityEngine::Playables::FrameData, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CANRESTORENOTIFICATION_OFFSET))(E0AE31CDB5AC59D6, B3024CD6CFE45067, BB0113F08CD152D0, A395CB118FE480B7);
		}

		::System::Void SortNotifications()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SORTNOTIFICATIONS_OFFSET))(this);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		static ::System::Void Restore_internal(::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimeNotificationBehaviour_NotificationEntry&))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_RESTORE_INTERNAL_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void TriggerNotificationsInRange(::System::Double BE821AEA28752116, ::System::Double E45CE7A56D9DD493, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Boolean E650966F30F9DE06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::UnityEngine::Playables::FrameData, ::UnityEngine::Playables::Playable, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGERNOTIFICATIONSINRANGE_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, B3024CD6CFE45067, E24F2F5AE57FDDE6, E650966F30F9DE06);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void SyncDurationWithExternalSource(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SYNCDURATIONWITHEXTERNALSOURCE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void AddNotification(::System::Double E593720934ACDA9A, ::UnityEngine::Playables::INotification* A4B9D9E250027540, ::UnityEngine::Timeline::NotificationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::UnityEngine::Playables::INotification*, ::UnityEngine::Timeline::NotificationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ADDNOTIFICATION_OFFSET))(this, E593720934ACDA9A, A4B9D9E250027540, A7D557BFE69CBB13);
		}
	};
}
