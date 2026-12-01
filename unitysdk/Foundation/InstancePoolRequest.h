#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestBase.h"
#include "unitysdk/Foundation/InstancePoolRequest_DependencyState.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/Foundation/InstanceCreateRequestHandle.h"
#include "unitysdk/Foundation/InstantiationParameters.h"

namespace Foundation { class InstanceCreateRequest; }
namespace Foundation { class InstancePoolRequest_InstanceAssetSource; }
namespace Foundation { class InstanceStore; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Object; }

#define FOUNDATION_INSTANCEPOOLREQUEST_ADDPOOLINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BB540)
#define FOUNDATION_INSTANCEPOOLREQUEST_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1F1BA350)
#define FOUNDATION_INSTANCEPOOLREQUEST_CANCELPENDINGREQUESTS_OFFSET UNITYSDK_OFFSET(0x1F1B9EE0)
#define FOUNDATION_INSTANCEPOOLREQUEST_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0x1F1BC340)
#define FOUNDATION_INSTANCEPOOLREQUEST_CHECKDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1F1B9930)
#define FOUNDATION_INSTANCEPOOLREQUEST_CHECKUSEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1B3210)
#define FOUNDATION_INSTANCEPOOLREQUEST_CLEARINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BB3E0)
#define FOUNDATION_INSTANCEPOOLREQUEST_CLEARPOOLINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BB6E0)
#define FOUNDATION_INSTANCEPOOLREQUEST_CLEARSTOREDINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BA2A0)
#define FOUNDATION_INSTANCEPOOLREQUEST_COMPLETECREATEREQUEST_OFFSET UNITYSDK_OFFSET(0x1F1BB8A0)
#define FOUNDATION_INSTANCEPOOLREQUEST_CONTINUEWAITINGDEPENDENCYREQUESTS_OFFSET UNITYSDK_OFFSET(0x1F1BBD50)
#define FOUNDATION_INSTANCEPOOLREQUEST_DESTROYINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BC120)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1F1BAD10)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEASYNC_OFFSET UNITYSDK_OFFSET(0x1F1BAC70)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1F1BA6D0)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0x1F1B3750)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BA3B0)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETPENDINGREQUESTSCOUNT_OFFSET UNITYSDK_OFFSET(0x1F1BB430)
#define FOUNDATION_INSTANCEPOOLREQUEST_GETPOOLINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0x1F1BB790)
#define FOUNDATION_INSTANCEPOOLREQUEST_GET_ISPROXYHANDLEVALID_OFFSET UNITYSDK_OFFSET(0x1F1A86D0)
#define FOUNDATION_INSTANCEPOOLREQUEST_GET_LOADINGPERCENT_OFFSET UNITYSDK_OFFSET(0x1F1BB380)
#define FOUNDATION_INSTANCEPOOLREQUEST_HASDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1F1A8740)
#define FOUNDATION_INSTANCEPOOLREQUEST_INIT_OFFSET UNITYSDK_OFFSET(0x1F1A95C0)
#define FOUNDATION_INSTANCEPOOLREQUEST_ISREQUESTPENDING_OFFSET UNITYSDK_OFFSET(0x1F1BB810)
#define FOUNDATION_INSTANCEPOOLREQUEST_LOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x1F1B9DB0)
#define FOUNDATION_INSTANCEPOOLREQUEST_LOAD_OFFSET UNITYSDK_OFFSET(0x1F1A9790)
#define FOUNDATION_INSTANCEPOOLREQUEST_MARKSUCCEEDED_OFFSET UNITYSDK_OFFSET(0x1F1BC2A0)
#define FOUNDATION_INSTANCEPOOLREQUEST_ONINSTANTIATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1F1BBF60)
#define FOUNDATION_INSTANCEPOOLREQUEST_ONSOURCEASSETREADY_OFFSET UNITYSDK_OFFSET(0x1F1BBCE0)
#define FOUNDATION_INSTANCEPOOLREQUEST_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1F1B25B0)
#define FOUNDATION_INSTANCEPOOLREQUEST_SETDEPENDENCYFAILED_OFFSET UNITYSDK_OFFSET(0x1F1B9D00)
#define FOUNDATION_INSTANCEPOOLREQUEST_SETLOADPRIORITY_OFFSET UNITYSDK_OFFSET(0x1F1A8DB0)
#define FOUNDATION_INSTANCEPOOLREQUEST_TRYADVANCEREQUEST_OFFSET UNITYSDK_OFFSET(0x1F1BB000)
#define FOUNDATION_INSTANCEPOOLREQUEST_TRYPOPPOOLEDINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BA640)
#define FOUNDATION_INSTANCEPOOLREQUEST_UNLOAD_OFFSET UNITYSDK_OFFSET(0x1F1B2500)
#define FOUNDATION_INSTANCEPOOLREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x1F1B36A0)
#define FOUNDATION_INSTANCEPOOLREQUEST_WAITFORREQUESTCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1F1BC5F0)
#define FOUNDATION_INSTANCEPOOLREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1BC900)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_ADDPOOLINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BC960)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1F1BC9F0)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_CHECKUSEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BCA00)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_CLEARINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BCA90)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_CLEARPOOLINSTANCES_OFFSET UNITYSDK_OFFSET(0x1F1BCB20)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1F1BCCD0)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEASYNC_OFFSET UNITYSDK_OFFSET(0x1F1BCC90)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1F1BCE10)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0x1F1BCE50)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F1BCBC0)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETPOOLINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0x1F1BCEE0)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_GET_LOADINGPERCENT_OFFSET UNITYSDK_OFFSET(0x1F1BCBB0)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_SETLOADPRIORITY_OFFSET UNITYSDK_OFFSET(0x1F1BCF70)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_UNLOAD_OFFSET UNITYSDK_OFFSET(0x1F1BD010)
#define FOUNDATION_INSTANCEPOOLREQUEST___BASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1F1BD020)

namespace Foundation
{
	inline static constexpr unsigned int InstancePoolRequest_TypeDefinitionIndex = 8278;

	class InstancePoolRequest : public ::Foundation::AssetRequestBase
	{
	public:
		::System::Collections::Generic::List_1<::Foundation::InstanceCreateRequest*>* pendingRequests; // 0x78
		::Foundation::InstancePoolRequest_InstanceAssetSource* sourceAsset; // 0x80
		::Foundation::InstanceStore* instanceStore; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsProxyHandleValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GET_ISPROXYHANDLEVALID_OFFSET))(this);
		}

		::System::Boolean HasDependency(::Foundation::AssetRequestBase* dependency)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetRequestBase*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_HASDEPENDENCY_OFFSET))(this, dependency);
		}

		::System::Void Init(::Foundation::AssetRequestBase* dependency, ::Foundation::AssetRequestHandle handle)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestBase*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_INIT_OFFSET))(this, dependency, handle);
		}

		::System::Boolean SetLoadPriority(::System::Int32 priority)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_SETLOADPRIORITY_OFFSET))(this, priority);
		}

		::System::Boolean Update()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_UPDATE_OFFSET))(this);
		}

		::System::Void Load()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_LOAD_OFFSET))(this);
		}

		::System::Void LoadImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_LOADIMMEDIATE_OFFSET))(this);
		}

		::System::Void Unload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_UNLOAD_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_RECYCLE_OFFSET))(this);
		}

		::System::Void BeforeRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_BEFORERECYCLE_OFFSET))(this);
		}

		::UnityEngine::Object* GetInstance(::Foundation::InstantiationParameters param)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCE_OFFSET))(this, param);
		}

		::System::Void GetInstanceMultiple(::System::Collections::Generic::List_1<::UnityEngine::Object*>* results, ::System::Int32 count, ::Foundation::InstantiationParameters param)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Int32, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEMULTIPLE_OFFSET))(this, results, count, param);
		}

		::System::Boolean GetInstanceAsync(::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstantiationParameters param)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEASYNC_OFFSET))(this, completed, param);
		}

		::System::Boolean GetInstanceAsync_1(::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstanceCreateRequestHandle& createHandle, ::Foundation::InstantiationParameters param)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstanceCreateRequestHandle&, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCEASYNC_1_OFFSET))(this, completed, createHandle, param);
		}

		::System::Single get_LoadingPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GET_LOADINGPERCENT_OFFSET))(this);
		}

		::System::Void ClearInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CLEARINSTANCES_OFFSET))(this);
		}

		::System::Int32 GetInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Int32 CheckUsedInstances(::System::Boolean deepCheck)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CHECKUSEDINSTANCES_OFFSET))(this, deepCheck);
		}

		::System::Void AddPoolInstance(::UnityEngine::Object* go)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_ADDPOOLINSTANCE_OFFSET))(this, go);
		}

		::System::Void ClearPoolInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CLEARPOOLINSTANCES_OFFSET))(this);
		}

		::System::Int32 GetPoolInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETPOOLINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Boolean TryAdvanceRequest(::Foundation::InstanceCreateRequest* request, ::UnityEngine::Object*& result)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::InstanceCreateRequest*, ::UnityEngine::Object*&))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_TRYADVANCEREQUEST_OFFSET))(this, request, result);
		}

		::System::Void OnSourceAssetReady(::Foundation::InstancePoolRequest_InstanceAssetSource* source)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::InstancePoolRequest_InstanceAssetSource*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_ONSOURCEASSETREADY_OFFSET))(this, source);
		}

		::System::Void ContinueWaitingDependencyRequests()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CONTINUEWAITINGDEPENDENCYREQUESTS_OFFSET))(this);
		}

		::System::Void OnInstantiateCompleted(::Foundation::InstanceCreateRequest* request, ::UnityEngine::AsyncOperation* operation)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::InstanceCreateRequest*, ::UnityEngine::AsyncOperation*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_ONINSTANTIATECOMPLETED_OFFSET))(this, request, operation);
		}

		::UnityEngine::Object* CompleteCreateRequest(::Foundation::InstanceCreateRequest* request, ::UnityEngine::Object* result, ::System::Boolean invokeCompleted)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::Foundation::InstanceCreateRequest*, ::UnityEngine::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_COMPLETECREATEREQUEST_OFFSET))(this, request, result, invokeCompleted);
		}

		::System::Void CancelPendingRequests()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CANCELPENDINGREQUESTS_OFFSET))(this);
		}

		::System::Boolean CancelRequest(::Foundation::InstanceCreateRequestHandle handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::InstanceCreateRequestHandle))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CANCELREQUEST_OFFSET))(this, handle);
		}

		::Foundation::InstancePoolRequest_DependencyState CheckDependency(::UnityEngine::Object*& source)
		{
			return ((::Foundation::InstancePoolRequest_DependencyState(*)(::PVOID, ::UnityEngine::Object*&))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CHECKDEPENDENCY_OFFSET))(this, source);
		}

		::System::Void MarkSucceeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_MARKSUCCEEDED_OFFSET))(this);
		}

		::System::Void SetDependencyFailed(::System::String* error)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_SETDEPENDENCYFAILED_OFFSET))(this, error);
		}

		::System::Boolean TryPopPooledInstance(::Foundation::InstantiationParameters param, ::UnityEngine::Object*& instance)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::InstantiationParameters, ::UnityEngine::Object*&))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_TRYPOPPOOLEDINSTANCE_OFFSET))(this, param, instance);
		}

		::System::Void ClearStoredInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_CLEARSTOREDINSTANCES_OFFSET))(this);
		}

		::System::Int32 GetPendingRequestsCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_GETPENDINGREQUESTSCOUNT_OFFSET))(this);
		}

		::System::Boolean IsRequestPending(::Foundation::InstanceCreateRequest* request)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::InstanceCreateRequest*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_ISREQUESTPENDING_OFFSET))(this, request);
		}

		::UnityEngine::Object* WaitForRequestCompletion(::Foundation::InstanceCreateRequestHandle createHandle)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::Foundation::InstanceCreateRequestHandle))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_WAITFORREQUESTCOMPLETION_OFFSET))(this, createHandle);
		}

		static ::System::Void DestroyInstance(::UnityEngine::Object* instance)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST_DESTROYINSTANCE_OFFSET))(instance);
		}

		::System::Void __base_AddPoolInstance(::UnityEngine::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_ADDPOOLINSTANCE_OFFSET))(this, P0);
		}

		::System::Void __base_BeforeRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_BEFORERECYCLE_OFFSET))(this);
		}

		::System::Int32 __base_CheckUsedInstances(::System::Boolean P0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_CHECKUSEDINSTANCES_OFFSET))(this, P0);
		}

		::System::Void __base_ClearInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_CLEARINSTANCES_OFFSET))(this);
		}

		::System::Void __base_ClearPoolInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_CLEARPOOLINSTANCES_OFFSET))(this);
		}

		::System::Single __base_get_LoadingPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GET_LOADINGPERCENT_OFFSET))(this);
		}

		::UnityEngine::Object* __base_GetInstance(::Foundation::InstantiationParameters P0)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCE_OFFSET))(this, P0);
		}

		::System::Boolean __base_GetInstanceAsync(::System::Action_1<::UnityEngine::Object*>* P0, ::Foundation::InstantiationParameters P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEASYNC_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GetInstanceAsync_1(::System::Action_1<::UnityEngine::Object*>* P0, ::Foundation::InstanceCreateRequestHandle& P1, ::Foundation::InstantiationParameters P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstanceCreateRequestHandle&, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEASYNC_1_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_GetInstanceMultiple(::System::Collections::Generic::List_1<::UnityEngine::Object*>* P0, ::System::Int32 P1, ::Foundation::InstantiationParameters P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Int32, ::Foundation::InstantiationParameters))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCEMULTIPLE_OFFSET))(this, P0, P1, P2);
		}

		::System::Int32 __base_GetInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Int32 __base_GetPoolInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_GETPOOLINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Boolean __base_SetLoadPriority(::System::Int32 P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_SETLOADPRIORITY_OFFSET))(this, P0);
		}

		::System::Void __base_Unload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_UNLOAD_OFFSET))(this);
		}

		::System::Boolean __base_Update()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_INSTANCEPOOLREQUEST___BASE_UPDATE_OFFSET))(this);
		}
	};
}
