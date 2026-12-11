#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Net { class ServicePointScheduler; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14AFAA60)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CLOSE_OFFSET UNITYSDK_OFFSET(0x14AF9F30)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CREATEORREUSECONNECTION_OFFSET UNITYSDK_OFFSET(0x14AFAE60)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_ENQUEUEOPERATION_OFFSET UNITYSDK_OFFSET(0x14AFA7F0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_FINDIDLECONNECTION_OFFSET UNITYSDK_OFFSET(0x14AFB620)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_GETNEXTOPERATION_OFFSET UNITYSDK_OFFSET(0x14AFABA0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x14AFB610)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14AF95B0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_REMOVECONNECTION_OFFSET UNITYSDK_OFFSET(0x14AFB1A0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF9910)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler_ConnectionGroup_TypeDefinitionIndex = 50613;

	class ServicePointScheduler_ConnectionGroup : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_nextId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ServicePointScheduler_ConnectionGroup_TypeDefinitionIndex)->GetStaticField(0xA7A4, 1);
		}
		::System::Collections::Generic::LinkedList_1<::System::Net::WebOperation*>* queue; // 0x10
		::System::Net::ServicePointScheduler* _Scheduler_k__BackingField; // 0x18
		::System::String* _Name_k__BackingField; // 0x20
		::System::Collections::Generic::LinkedList_1<::System::Net::WebConnection*>* connections; // 0x28
		::System::Int32 ID; // 0x30

		::System::Void _ctor(::System::Net::ServicePointScheduler* E9119E33DEB596EA, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePointScheduler*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP__CTOR_OFFSET))(this, E9119E33DEB596EA, E72BDBB74FF9E4A2);
		}

		::System::Net::ServicePointScheduler* get_Scheduler()
		{
			return ((::System::Net::ServicePointScheduler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_GET_SCHEDULER_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_ISEMPTY_OFFSET))(this);
		}

		::System::Void RemoveConnection(::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_REMOVECONNECTION_OFFSET))(this, EA266A929CA6048D);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CLEANUP_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CLOSE_OFFSET))(this);
		}

		::System::Void EnqueueOperation(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_ENQUEUEOPERATION_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Net::WebOperation* GetNextOperation()
		{
			return ((::System::Net::WebOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_GETNEXTOPERATION_OFFSET))(this);
		}

		::System::Net::WebConnection* FindIdleConnection(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Net::WebConnection*(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_FINDIDLECONNECTION_OFFSET))(this, AB15D141AA907F63);
		}

		::System::ValueTuple_2<::System::Net::WebConnection*, ::System::Boolean> CreateOrReuseConnection(::System::Net::WebOperation* AB15D141AA907F63, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::ValueTuple_2<::System::Net::WebConnection*, ::System::Boolean>(*)(::PVOID, ::System::Net::WebOperation*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_CONNECTIONGROUP_CREATEORREUSECONNECTION_OFFSET))(this, AB15D141AA907F63, AA42E5E4C6D1A694);
		}
	};
}
