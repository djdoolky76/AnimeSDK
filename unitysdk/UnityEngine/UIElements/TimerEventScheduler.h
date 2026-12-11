#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class ScheduledItem; }

#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_PRIVATEUNSCHEDULE_OFFSET UNITYSDK_OFFSET(0x152EEC50)
#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_REMOVEDSCHEDULEDITEMAT_OFFSET UNITYSDK_OFFSET(0x152EE960)
#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_SCHEDULE_OFFSET UNITYSDK_OFFSET(0x152EF2E0)
#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_UNSCHEDULE_OFFSET UNITYSDK_OFFSET(0x152EEA20)
#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_UPDATESCHEDULEDEVENTS_OFFSET UNITYSDK_OFFSET(0x152EEF30)
#define UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER__CTOR_OFFSET UNITYSDK_OFFSET(0x152EEDB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TimerEventScheduler_TypeDefinitionIndex = 49363;

	class TimerEventScheduler : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::ScheduledItem*>* m_ScheduledItems; // 0x10
		::System::Boolean m_TransactionMode; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::ScheduledItem*>* m_ScheduleTransactions; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::ScheduledItem*>* m_UnscheduleTransactions; // 0x28
		::System::Boolean disableThrottling; // 0x30
		::System::Byte _padding1[0x3];
		::System::Int32 m_LastUpdatedIndex; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER__CTOR_OFFSET))(this);
		}

		::System::Boolean RemovedScheduledItemAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_REMOVEDSCHEDULEDITEMAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Unschedule(::UnityEngine::UIElements::ScheduledItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScheduledItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_UNSCHEDULE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void UpdateScheduledEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_UPDATESCHEDULEDEVENTS_OFFSET))(this);
		}

		::System::Boolean PrivateUnSchedule(::UnityEngine::UIElements::ScheduledItem* B3E853928D60B9F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ScheduledItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_PRIVATEUNSCHEDULE_OFFSET))(this, B3E853928D60B9F6);
		}

		::System::Void Schedule(::UnityEngine::UIElements::ScheduledItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScheduledItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEREVENTSCHEDULER_SCHEDULE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
