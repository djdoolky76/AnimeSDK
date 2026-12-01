#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceLoadInfo.h"

namespace ConfigModuleLib::Runtime { class ConfigModuleAccessObserver_AccessFrame; }
namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FLUSHSTARTEDINSIDE_OFFSET UNITYSDK_OFFSET(0x205A6ED0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x205A7210)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x205A7300)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x205A72B0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x205A7260)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET UNITYSDK_OFFSET(0x205A6710)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x205A6770)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x205A6E70)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x205A6B80)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x205A6A40)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_TRYSTAMPENDTICKS_OFFSET UNITYSDK_OFFSET(0x205A6CD0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x205A6700)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_TaskChainResourceObserver_TypeDefinitionIndex = 8551;

	class ConfigModuleAccessObserver_TaskChainResourceObserver : public ::System::Object
	{
	public:
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* _startedInsideRoot; // 0x10
		::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* _onPathsObserved; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _startedInside; // 0x20
		::System::String* _preloadPhase; // 0x28
		::ConfigModuleLib::Runtime::LoadOp* _op; // 0x30
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* _emittedSyncRoot; // 0x38

		::System::Void _ctor(::ConfigModuleLib::Runtime::LoadOp* op, ::System::String* preloadPhase, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* onPathsObserved)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*, ::System::String*, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER__CTOR_OFFSET))(this, op, preloadPhase, onPathsObserved);
		}

		::System::Void OnResourceHandleTracked(::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}

		::System::Boolean TryStampEndTicks(::System::Int32 operationId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_TRYSTAMPENDTICKS_OFFSET))(this, operationId);
		}

		::System::Boolean FlushStartedInside(::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* root)
		{
			return ((::System::Boolean(*)(::PVOID, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FLUSHSTARTEDINSIDE_OFFSET))(this, root);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_TASKCHAINRESOURCEOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}
	};
}
