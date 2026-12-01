#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/InstanceCreateRequestStatus.h"
#include "unitysdk/Foundation/InstantiateApiType.h"
#include "unitysdk/Foundation/InstantiationParameters.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class InstancePoolRequest; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Object; }
namespace UnityEngine { template <typename T> class AsyncInstantiateOperation_1; }

#define FOUNDATION_INSTANCECREATEREQUEST_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x207199A0)
#define FOUNDATION_INSTANCECREATEREQUEST_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x20719E50)
#define FOUNDATION_INSTANCECREATEREQUEST_BINDINSTANTIATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x2071A190)
#define FOUNDATION_INSTANCECREATEREQUEST_CANCELINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x2071A010)
#define FOUNDATION_INSTANCECREATEREQUEST_CLEARINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x20719CD0)
#define FOUNDATION_INSTANCECREATEREQUEST_CLEAR_OFFSET UNITYSDK_OFFSET(0x20719EA0)
#define FOUNDATION_INSTANCECREATEREQUEST_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x20719C40)
#define FOUNDATION_INSTANCECREATEREQUEST_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0x20719DF0)
#define FOUNDATION_INSTANCECREATEREQUEST_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x20719E00)
#define FOUNDATION_INSTANCECREATEREQUEST_GET_ISINSTANTIATEDONE_OFFSET UNITYSDK_OFFSET(0x20719FB0)
#define FOUNDATION_INSTANCECREATEREQUEST_GET_ISPENDING_OFFSET UNITYSDK_OFFSET(0x20719DA0)
#define FOUNDATION_INSTANCECREATEREQUEST_INIT_OFFSET UNITYSDK_OFFSET(0x20719AC0)
#define FOUNDATION_INSTANCECREATEREQUEST_ISCURRENTINSTANTIATEOPERATION_OFFSET UNITYSDK_OFFSET(0x2071A320)
#define FOUNDATION_INSTANCECREATEREQUEST_ONINSTANTIATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x2071A380)
#define FOUNDATION_INSTANCECREATEREQUEST_TAKEINSTANTIATERESULT_OFFSET UNITYSDK_OFFSET(0x2071A110)
#define FOUNDATION_INSTANCECREATEREQUEST_UNBINDINSTANTIATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x2071A260)
#define FOUNDATION_INSTANCECREATEREQUEST_WAITINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x2071A090)
#define FOUNDATION_INSTANCECREATEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x2071A3E0)

namespace Foundation
{
	inline static constexpr unsigned int InstanceCreateRequest_TypeDefinitionIndex = 8531;

	class InstanceCreateRequest : public ::System::Object
	{
	public:
		::Foundation::InstantiationParameters Parameters; // 0x10
		::UnityEngine::Object* InstantiateResult; // 0x40
		::System::Action_1<::UnityEngine::Object*>* Completed; // 0x48
		::UnityEngine::AsyncInstantiateOperation_1<::UnityEngine::Object*>* AsyncInstantiateOperation; // 0x50
		::Foundation::InstancePoolRequest* Owner; // 0x58
		::System::Action_1<::UnityEngine::AsyncOperation*>* instantiateCompleted; // 0x60
		::Foundation::InstanceCreateRequestStatus Status; // 0x68
		::System::Int32 Version; // 0x6C
		::Foundation::InstantiateApiType InstantiateType; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST__CTOR_OFFSET))(this);
		}

		static ::Foundation::InstanceCreateRequest* Allocate(::Foundation::InstancePoolRequest* owner, ::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstantiationParameters parameters)
		{
			return ((::Foundation::InstanceCreateRequest*(*)(::Foundation::InstancePoolRequest*, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_ALLOCATE_OFFSET))(owner, completed, parameters);
		}

		static ::System::Void Deallocate(::Foundation::InstanceCreateRequest* request)
		{
			return ((::System::Void(*)(::Foundation::InstanceCreateRequest*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_DEALLOCATE_OFFSET))(request);
		}

		::System::Void Init(::Foundation::InstancePoolRequest* owner, ::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstantiationParameters parameters)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::InstancePoolRequest*, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_INIT_OFFSET))(this, owner, completed, parameters);
		}

		::System::Boolean get_IsPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_GET_ISPENDING_OFFSET))(this);
		}

		::System::Boolean get_IsCancelled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_GET_ISCANCELLED_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void BeforeRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_BEFORERECYCLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_IsInstantiateDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_GET_ISINSTANTIATEDONE_OFFSET))(this);
		}

		::System::Void CancelInstantiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_CANCELINSTANTIATE_OFFSET))(this);
		}

		::System::Void WaitInstantiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_WAITINSTANTIATE_OFFSET))(this);
		}

		::UnityEngine::Object* TakeInstantiateResult()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_TAKEINSTANTIATERESULT_OFFSET))(this);
		}

		::System::Void ClearInstantiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_CLEARINSTANTIATE_OFFSET))(this);
		}

		::System::Void BindInstantiateCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_BINDINSTANTIATECOMPLETED_OFFSET))(this);
		}

		::System::Void UnbindInstantiateCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_UNBINDINSTANTIATECOMPLETED_OFFSET))(this);
		}

		::System::Boolean IsCurrentInstantiateOperation(::UnityEngine::AsyncOperation* operation)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AsyncOperation*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_ISCURRENTINSTANTIATEOPERATION_OFFSET))(this, operation);
		}

		::System::Void OnInstantiateCompleted(::UnityEngine::AsyncOperation* operation)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AsyncOperation*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCECREATEREQUEST_ONINSTANTIATECOMPLETED_OFFSET))(this, operation);
		}
	};
}
