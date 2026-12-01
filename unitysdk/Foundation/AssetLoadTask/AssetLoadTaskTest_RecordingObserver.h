#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskOperationInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskResourceLoadInfo.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadTaskRunInfo.h"

namespace System { class String; }

#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_CHECKRESOURCEINFO_OFFSET UNITYSDK_OFFSET(0x208EFE50)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x208F01F0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x208F0380)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x208F0310)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x208F0280)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONOPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x208EFCB0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONOPERATIONSTARTED_OFFSET UNITYSDK_OFFSET(0x208EFC40)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET UNITYSDK_OFFSET(0x208EFD80)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADASYNC_OFFSET UNITYSDK_OFFSET(0x208EFDE0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x208F0070)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x208F0010)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADSYNC_OFFSET UNITYSDK_OFFSET(0x208EFFA0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRUNCOMPLETED_OFFSET UNITYSDK_OFFSET(0x208EFBD0)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRUNSTARTED_OFFSET UNITYSDK_OFFSET(0x208EFB60)
#define FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x208F01E0)

namespace Foundation::AssetLoadTask
{
	inline static constexpr unsigned int AssetLoadTaskTest_RecordingObserver_TypeDefinitionIndex = 8372;

	class AssetLoadTaskTest_RecordingObserver : public ::System::Object
	{
	public:
		::System::String* ExpectedRunName; // 0x10
		::System::Boolean SawBadResourceInfo; // 0x18
		::System::Boolean SawNamedStage; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 RunStartedCount; // 0x1C
		::System::Int32 OperationCompletedCount; // 0x20
		::System::Int32 LoadAsyncCount; // 0x24
		::System::Int32 LoadFailedCount; // 0x28
		::System::Int32 RunCompletedCount; // 0x2C
		::System::Int32 LoadStartedPathCount; // 0x30
		::System::Int32 LoadImmediateCount; // 0x34
		::System::Int32 LoadCompletedCount; // 0x38
		::System::Int32 LoadSyncCount; // 0x3C
		::System::Int32 HandleTrackedCount; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER__CTOR_OFFSET))(this);
		}

		::System::Void OnRunStarted(::Foundation::AssetLoadTask::AssetLoadTaskRunInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskRunInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRUNSTARTED_OFFSET))(this, info);
		}

		::System::Void OnRunCompleted(::Foundation::AssetLoadTask::AssetLoadTaskRunInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskRunInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRUNCOMPLETED_OFFSET))(this, info);
		}

		::System::Void OnOperationStarted(::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONOPERATIONSTARTED_OFFSET))(this, info);
		}

		::System::Void OnOperationCompleted(::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskOperationInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONOPERATIONCOMPLETED_OFFSET))(this, info);
		}

		::System::Void OnResourceHandleTracked(::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceInfo))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCEHANDLETRACKED_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}

		::System::Void CheckResourceInfo(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_CHECKRESOURCEINFO_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadAsync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADASYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadSync(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADSYNC_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadImmediate(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADIMMEDIATE_OFFSET))(this, info);
		}

		::System::Void Foundation_AssetLoadTask_IAssetLoadTaskResourceObserver_OnResourceLoadCompleted(::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo& info, ::System::Boolean succeeded)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadTask::AssetLoadTaskResourceLoadInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADTASK_ASSETLOADTASKTEST_RECORDINGOBSERVER_FOUNDATION_ASSETLOADTASK_IASSETLOADTASKRESOURCEOBSERVER_ONRESOURCELOADCOMPLETED_OFFSET))(this, info, succeeded);
		}
	};
}
