#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Net { class ServicePoint; }
namespace System::Net { class ServicePointScheduler_AsyncManualResetEvent; }
namespace System::Net { class ServicePointScheduler_ConnectionGroup; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14AF9360)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CLOSECONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x14AF9E40)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CLOSEIDLECONNECTION_OFFSET UNITYSDK_OFFSET(0x14AFB070)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_FINALCLEANUP_OFFSET UNITYSDK_OFFSET(0x14AFA9D0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_GETCONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x14AFA5A0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_GET_MAXIDLETIME_OFFSET UNITYSDK_OFFSET(0x14AF9990)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x14AFA3E0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ONCONNECTIONCLOSED_OFFSET UNITYSDK_OFFSET(0x14AF8F30)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ONCONNECTIONCREATED_OFFSET UNITYSDK_OFFSET(0x14AFA3F0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_OPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14AFB260)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_REMOVEIDLECONNECTION_OFFSET UNITYSDK_OFFSET(0x14AF9050)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_REMOVEOPERATION_OFFSET UNITYSDK_OFFSET(0x14AFA8B0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_RUNSCHEDULERITERATION_OFFSET UNITYSDK_OFFSET(0x14AF99A0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_RUNSCHEDULER_OFFSET UNITYSDK_OFFSET(0x14AF8E60)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_RUN_OFFSET UNITYSDK_OFFSET(0x14AF8CB0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_SCHEDULERITERATION_OFFSET UNITYSDK_OFFSET(0x14AF9C10)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_SENDREQUEST_OFFSET UNITYSDK_OFFSET(0x14AFA400)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_SET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x14AF8C60)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_SET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x14AF95F0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_WAITASYNC_OFFSET UNITYSDK_OFFSET(0x14AF9600)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF96B0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER__RUN_B__31_0_OFFSET UNITYSDK_OFFSET(0x14AF8D90)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler_TypeDefinitionIndex = 50618;

	class ServicePointScheduler : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_nextId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ServicePointScheduler_TypeDefinitionIndex)->GetStaticField(0xA7A0, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* groups; // 0x10
		::System::Net::ServicePoint* _ServicePoint_k__BackingField; // 0x18
		::System::String* _ME_k__BackingField; // 0x20
		::System::Collections::Generic::LinkedList_1<::System::ValueTuple_3<::System::Object*, ::System::Net::WebConnection*, ::System::Threading::Tasks::Task*>>* idleConnections; // 0x28
		::System::Net::ServicePointScheduler_ConnectionGroup* defaultGroup; // 0x30
		::System::Collections::Generic::LinkedList_1<::System::ValueTuple_2<::System::Object*, ::System::Net::WebOperation*>>* operations; // 0x38
		::System::Net::ServicePointScheduler_AsyncManualResetEvent* schedulerEvent; // 0x40
		::System::Int32 currentConnections; // 0x48
		::System::Int32 connectionLimit; // 0x4C
		::System::Int32 ID; // 0x50
		::System::Int32 maxIdleTime; // 0x54
		::System::DateTime idleSince; // 0x58
		::System::Int32 running; // 0x60

		::System::Void _ctor(::System::Net::ServicePoint* B68D057A973929CC, ::System::Int32 AF14A7F749C26C46, ::System::Int32 AD9A0350EB3EA618)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePoint*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__CTOR_OFFSET))(this, B68D057A973929CC, AF14A7F749C26C46, AD9A0350EB3EA618);
		}

		::System::Void set_ConnectionLimit(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_SET_CONNECTIONLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* _Run_b__31_0()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__RUN_B__31_0_OFFSET))(this);
		}

		::System::Void OnConnectionClosed(::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ONCONNECTIONCLOSED_OFFSET))(this, EA266A929CA6048D);
		}

		::System::Void Run()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_RUN_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CLEANUP_OFFSET))(this);
		}

		::System::Void set_ServicePoint(::System::Net::ServicePoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_SET_SERVICEPOINT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Threading::Tasks::Task_1<::System::Boolean>* WaitAsync(::System::Threading::Tasks::Task* E6F88DF8A852D66E, ::System::Int32 ECCD775107E23179)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::System::Threading::Tasks::Task*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_WAITASYNC_OFFSET))(E6F88DF8A852D66E, ECCD775107E23179);
		}

		::System::Int32 get_MaxIdleTime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_GET_MAXIDLETIME_OFFSET))(this);
		}

		::System::Void RunSchedulerIteration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_RUNSCHEDULERITERATION_OFFSET))(this);
		}

		::System::Boolean CloseConnectionGroup(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CLOSECONNECTIONGROUP_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Net::ServicePoint* get_ServicePoint()
		{
			return ((::System::Net::ServicePoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_GET_SERVICEPOINT_OFFSET))(this);
		}

		::System::Void OnConnectionCreated(::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ONCONNECTIONCREATED_OFFSET))(this, EA266A929CA6048D);
		}

		::System::Void SendRequest(::System::Net::WebOperation* AB15D141AA907F63, ::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_SENDREQUEST_OFFSET))(this, AB15D141AA907F63, B997DA9B9A046EE9);
		}

		::System::Void RemoveOperation(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_REMOVEOPERATION_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Void FinalCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_FINALCLEANUP_OFFSET))(this);
		}

		::System::Net::ServicePointScheduler_ConnectionGroup* GetConnectionGroup(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Net::ServicePointScheduler_ConnectionGroup*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_GETCONNECTIONGROUP_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean SchedulerIteration(::System::Net::ServicePointScheduler_ConnectionGroup* F702B42BF3078ADF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::ServicePointScheduler_ConnectionGroup*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_SCHEDULERITERATION_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Void CloseIdleConnection(::System::Net::ServicePointScheduler_ConnectionGroup* F702B42BF3078ADF, ::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePointScheduler_ConnectionGroup*, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CLOSEIDLECONNECTION_OFFSET))(this, F702B42BF3078ADF, EA266A929CA6048D);
		}

		::System::Boolean OperationCompleted(::System::Net::ServicePointScheduler_ConnectionGroup* F702B42BF3078ADF, ::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::ServicePointScheduler_ConnectionGroup*, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_OPERATIONCOMPLETED_OFFSET))(this, F702B42BF3078ADF, AB15D141AA907F63);
		}

		::System::Void RemoveIdleConnection(::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_REMOVEIDLECONNECTION_OFFSET))(this, EA266A929CA6048D);
		}

		::System::Threading::Tasks::Task* RunScheduler()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_RUNSCHEDULER_OFFSET))(this);
		}
	};
}
