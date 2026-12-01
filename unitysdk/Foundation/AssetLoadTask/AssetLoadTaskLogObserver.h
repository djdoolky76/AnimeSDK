#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskOperationInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceLoadInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskRunInfo.h"

#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x20A03C20)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x20A03D70)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x20A03D00)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x20A03C90)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONOPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x20A03A00)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONOPERATIONSTARTED_OFFSET UNITYSDK_OFFSET(0x20A03990)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET UNITYSDK_OFFSET(0x20A03A70)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x20A03AD0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x20A03BC0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x20A03B70)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x20A03B20)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRUNCOMPLETED_OFFSET UNITYSDK_OFFSET(0x20A03920)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRUNSTARTED_OFFSET UNITYSDK_OFFSET(0x20A038B0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x20A03C10)

namespace Foundation::AssetLoadTask
{
	inline static constexpr unsigned int AssetLoadTaskLogObserver_TypeDefinitionIndex = 8470;

	class AssetLoadTaskLogObserver : public ::System::Object
	{
	public:
		::System::Double SlowOperationThresholdMilliseconds; // 0x10
		::System::Boolean LogResourceHandles; // 0x18
		::System::Boolean LogOperations; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER__CTOR_OFFSET))(this);
		}

		::System::Void OnRunStarted(::Foundation::AssetLoadTask::AssetLoadTaskRunInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskRunInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRUNSTARTED_OFFSET))(this, info);
		}

		::System::Void OnRunCompleted(::Foundation::AssetLoadTask::AssetLoadTaskRunInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskRunInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRUNCOMPLETED_OFFSET))(this, info);
		}

		::System::Void OnOperationStarted(::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONOPERATIONSTARTED_OFFSET))(this, info);
		}

		::System::Void OnOperationCompleted(::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONOPERATIONCOMPLETED_OFFSET))(this, info);
		}

		::System::Void OnResourceHandleTracked(::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKLOGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}
	};
}
