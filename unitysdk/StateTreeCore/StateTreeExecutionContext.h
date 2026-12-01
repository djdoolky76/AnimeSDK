#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeDataHandle.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeEvent.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionFrame.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceStorage.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/StateTreeCore/StateTreeStateHandle.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionPriority.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionSource.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/NativeList_1.h"
#include "unitysdk/UnrealTypes/NativeStructList_1.h"
#include "unitysdk/UnrealTypes/RawPtr_1.h"
#include "unitysdk/UnrealTypes/ReadOnlyRawPtr_1.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/StateTreeCore/CompactStateTreeState.h"
#include "unitysdk/StateTreeCore/FNameLog.h"
#include "unitysdk/StateTreeCore/FormatIndentLog.h"
#include "unitysdk/StateTreeCore/StateNameLog.h"
#include "unitysdk/StateTreeCore/StatePathLog.h"
#include "unitysdk/StateTreeCore/StateStatusLog.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext___c__DisplayClass53_0.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionState.h"
#include "unitysdk/StateTreeCore/StateTreeTemporaryInstanceData.h"
#include "unitysdk/UnrealTypes/FInstancedPropertyBag.h"
#include "unitysdk/UnrealTypes/FInstancedStruct.h"
#include "unitysdk/UnrealTypes/FInstancedStructContainer.h"
#include "unitysdk/UnrealTypes/FReadOnlyStructView.h"
#include "unitysdk/UnrealTypes/NativeListView_1.h"
#include "unitysdk/UnrealTypes/ReadOnlyNativeListView_1.h"

namespace StateTreeCore { class StateTree; }
namespace System { class String; }

#define STATETREECORE_STATETREEEXECUTIONCONTEXT_ADDTEMPORARYINSTANCE_OFFSET UNITYSDK_OFFSET(0x9F4E50)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_APPENDINSTANCESTRUCT_OFFSET UNITYSDK_OFFSET(0x20AC5C20)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_COPYBATCHONACTIVEINSTANCES_OFFSET UNITYSDK_OFFSET(0x9F4FD0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_COPYBATCHWITHVALIDATION_OFFSET UNITYSDK_OFFSET(0x9F5010)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DEBUGDELAYGETSTATEPATH_OFFSET UNITYSDK_OFFSET(0x9F5060)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYFORMATINDENTSTRING_OFFSET UNITYSDK_OFFSET(0x20AC8650)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETFNAMESTRING_OFFSET UNITYSDK_OFFSET(0x20AC8700)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETSAFESTATENAME_OFFSET UNITYSDK_OFFSET(0x20AC8640)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETSTATESTATUSSTRING_OFFSET UNITYSDK_OFFSET(0x20AC8690)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9F49F0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x9F4B90)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x9F4B80)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEWORTEMPORARY_OFFSET UNITYSDK_OFFSET(0x9F4E10)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEW_1_OFFSET UNITYSDK_OFFSET(0x20AC7410)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEW_OFFSET UNITYSDK_OFFSET(0x9F4CE0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GETSTATEFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x9F4920)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GETSTATETREERUNSTATUS_OFFSET UNITYSDK_OFFSET(0x9F4AB0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDFRAME_OFFSET UNITYSDK_OFFSET(0x9299B0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDPARENTFRAME_OFFSET UNITYSDK_OFFSET(0x9F4910)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDSTATE_OFFSET UNITYSDK_OFFSET(0x9F4900)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_INSTANCEDATA_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x9F47F0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_LOGINSTANCEID_OFFSET UNITYSDK_OFFSET(0x9F4860)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_STATETREENAME_OFFSET UNITYSDK_OFFSET(0x9F4870)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_STATETREE_OFFSET UNITYSDK_OFFSET(0x9F48C0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_HASEVENTTOPROCESS_OFFSET UNITYSDK_OFFSET(0x9F4CD0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_ISHANDLESOURCEVALID_OFFSET UNITYSDK_OFFSET(0x9F4DE0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_MEMSWAP_OFFSET UNITYSDK_OFFSET(0x20AC5DC0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_SETCONTEXTDATABYNAME_OFFSET UNITYSDK_OFFSET(0x9F4A80)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_SETGLOBALPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9F5050)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_SETUPNEXTTRANSITION_OFFSET UNITYSDK_OFFSET(0x9F4BD0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_STARTGLOBALTASKS_OFFSET UNITYSDK_OFFSET(0x9F4B30)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_STARTTEMPORARYGLOBALTASKS_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x9F4B70)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_STOPGLOBALTASKS_OFFSET UNITYSDK_OFFSET(0x9F4B40)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_STOPTEMPORARYGLOBALTASKS_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_TESTALLCONDITIONS_OFFSET UNITYSDK_OFFSET(0x9F4CC0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_TICKGLOBALTASKS_OFFSET UNITYSDK_OFFSET(0x9F4B50)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_TICKTASKS_OFFSET UNITYSDK_OFFSET(0x9F4B60)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT_UPDATEINSTANCEDATA_OFFSET UNITYSDK_OFFSET(0x9F4BA0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F49E0)
#define STATETREECORE_STATETREEEXECUTIONCONTEXT__UPDATEINSTANCEDATA_G__FINDINSTANCETEMPDATA_53_0_OFFSET UNITYSDK_OFFSET(0x20AC5910)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeExecutionContext_TypeDefinitionIndex = 31864;

	struct alignas(8) StateTreeExecutionContext
	{
		// static const ::System::Int32 MaxIterations = 0x5; // 0x0
		// static const ::System::Int32 MaxExecutionFrames = 0x8; // 0x0
		// static const ::System::Int32 MaxConditionIndent = 0x4; // 0x0
		// static const ::System::Int32 DebugIndentSize = 0x4; // 0x0
		::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> _rootStateTree; // 0x10
		::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceData> _instanceData; // 0x18
		::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> _instanceDataStorage; // 0x20
		::UnrealTypes::NativeList_1<::StateTreeCore::StateTreeDataView> _contextAndExternalDataViews; // 0x28
		::System::Byte _padding0[0x10];
		::UnrealTypes::NativeStructList_1<::StateTreeCore::StateTreeEvent> _eventToProcess; // 0x40
		::System::Byte _padding1[0x10];
		::UnrealTypes::NativeList_1<::System::ValueTuple_2<::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::System::UInt16>> _collectedExternalCache; // 0x58
		::System::Byte _padding2[0x10];
		::System::Boolean _isActiveExternalDataCollected; // 0x70
		::System::Byte _padding3[0x7];
		::StateTreeCore::StateTreeTransitionResult _nextTransition; // 0x78
		::StateTreeCore::StateTreeTransitionSource _nextTransitionSource; // 0xA8
		::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> _currentlyProcessedParentFrame; // 0xB0
		::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> _currentlyProcessedFrame; // 0xB8
		::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> _currentlyProcessedSharedInstanceStorage; // 0xC0
		::StateTreeCore::StateTreeStateHandle _currentlyProcessedState; // 0xC8
		::StateTreeCore::StateTreeDataHandle _currentNodeDataHandle; // 0xCA
		::StateTreeCore::StateTreeDataView _currentNodeInstanceData; // 0xD0

		::System::Void _ctor(::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> stateTree, ::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceData> instanceData, ::Unity::Collections::Allocator allocator)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceData>, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT__CTOR_OFFSET))(this, stateTree, instanceData, allocator);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_ISVALID_OFFSET))(this);
		}

		::System::Int32 get_LogInstanceID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_LOGINSTANCEID_OFFSET))(this);
		}

		::System::String* get_StateTreeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_STATETREENAME_OFFSET))(this);
		}

		::StateTreeCore::StateTree* get_StateTree()
		{
			return ((::StateTreeCore::StateTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_STATETREE_OFFSET))(this);
		}

		::StateTreeCore::StateTreeInstanceData& get_InstanceData()
		{
			return ((::StateTreeCore::StateTreeInstanceData&(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_INSTANCEDATA_OFFSET))(this);
		}

		::StateTreeCore::StateTreeStateHandle get_CurrentlyProcessedState()
		{
			return ((::StateTreeCore::StateTreeStateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDSTATE_OFFSET))(this);
		}

		::StateTreeCore::StateTreeExecutionFrame& get_CurrentlyProcessedFrame()
		{
			return ((::StateTreeCore::StateTreeExecutionFrame&(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDFRAME_OFFSET))(this);
		}

		::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> get_CurrentlyProcessedParentFrame()
		{
			return ((::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GET_CURRENTLYPROCESSEDPARENTFRAME_OFFSET))(this);
		}

		::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::CompactStateTreeState> GetStateFromHandle(::StateTreeCore::StateTreeStateHandle stateHandle)
		{
			return ((::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::CompactStateTreeState>(*)(::PVOID, ::StateTreeCore::StateTreeStateHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GETSTATEFROMHANDLE_OFFSET))(this, stateHandle);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DISPOSE_OFFSET))(this);
		}

		::System::Boolean SetContextDataByName(::Foundation::Unreal::FName name, ::StateTreeCore::StateTreeDataView dataView)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FName, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_SETCONTEXTDATABYNAME_OFFSET))(this, name, dataView);
		}

		::StateTreeCore::StateTreeRunStatus GetStateTreeRunStatus()
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GETSTATETREERUNSTATUS_OFFSET))(this);
		}

		::StateTreeCore::StateTreeRunStatus StartGlobalTasks(::System::UInt16& outLastInitializedTaskIndex)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID, ::System::UInt16&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_STARTGLOBALTASKS_OFFSET))(this, outLastInitializedTaskIndex);
		}

		::System::Void StopGlobalTasks(::StateTreeCore::StateTreeRunStatus completionStatus, ::System::UInt16 lastInitializedTaskIndex)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeRunStatus, ::System::UInt16))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_STOPGLOBALTASKS_OFFSET))(this, completionStatus, lastInitializedTaskIndex);
		}

		::StateTreeCore::StateTreeRunStatus StartTemporaryGlobalTasks(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> currentParentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_STARTTEMPORARYGLOBALTASKS_OFFSET))(this, currentParentFrame, currentFrame);
		}

		::System::Void StopTemporaryGlobalTasks(::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeTemporaryInstanceData> tempInstances)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeTemporaryInstanceData>))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_STOPTEMPORARYGLOBALTASKS_OFFSET))(this, tempInstances);
		}

		::StateTreeCore::StateTreeRunStatus TickGlobalTasks(::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_TICKGLOBALTASKS_OFFSET))(this, deltaTime);
		}

		::StateTreeCore::StateTreeRunStatus TickTasks(::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_TICKTASKS_OFFSET))(this, deltaTime);
		}

		::System::Void StateCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_STATECOMPLETED_OFFSET))(this);
		}

		::System::Void ExitState(::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_EXITSTATE_OFFSET))(this, transition);
		}

		::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::PVOID, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_ENTERSTATE_OFFSET))(this, transition);
		}

		::System::Void UpdateInstanceData(::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame> currentActiveFrames, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeExecutionFrame> nextActiveFrames)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame>, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeExecutionFrame>))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_UPDATEINSTANCEDATA_OFFSET))(this, currentActiveFrames, nextActiveFrames);
		}

		static ::System::Void AppendInstanceStruct(::UnrealTypes::FInstancedStructContainer& container, ::UnrealTypes::ReadOnlyNativeListView_1<::UnrealTypes::FReadOnlyStructView> inStructs, ::UnrealTypes::ReadOnlyNativeListView_1<::UnrealTypes::RawPtr_1<::UnrealTypes::FInstancedStruct>> inInstancesToMove)
		{
			return ((::System::Void(*)(::UnrealTypes::FInstancedStructContainer&, ::UnrealTypes::ReadOnlyNativeListView_1<::UnrealTypes::FReadOnlyStructView>, ::UnrealTypes::ReadOnlyNativeListView_1<::UnrealTypes::RawPtr_1<::UnrealTypes::FInstancedStruct>>))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_APPENDINSTANCESTRUCT_OFFSET))(container, inStructs, inInstancesToMove);
		}

		static ::System::Void MemSwap(::PVOID destination, ::PVOID source, ::System::Int32 size)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_MEMSWAP_OFFSET))(destination, source, size);
		}

		::System::Void SetupNextTransition(::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeStateHandle nextState, ::StateTreeCore::StateTreeTransitionPriority priority)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeStateHandle, ::StateTreeCore::StateTreeTransitionPriority))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_SETUPNEXTTRANSITION_OFFSET))(this, currentFrame, nextState, priority);
		}

		::System::Boolean TestAllConditions(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> currentParentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::System::Int32 conditionsOffset, ::System::Int32 conditionsNum)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_TESTALLCONDITIONS_OFFSET))(this, currentParentFrame, currentFrame, conditionsOffset, conditionsNum);
		}

		::System::Boolean HasEventToProcess(::Foundation::Unreal::FGameplayTag& tag)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_HASEVENTTOPROCESS_OFFSET))(this, tag);
		}

		::StateTreeCore::StateTreeDataView GetDataView(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeDataHandle handle)
		{
			return ((::StateTreeCore::StateTreeDataView(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEW_OFFSET))(this, parentFrame, currentFrame, handle);
		}

		static ::StateTreeCore::StateTreeDataView GetDataView_1(::StateTreeCore::StateTreeInstanceStorage& instanceDataStorage, ::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> currentlyProcessedSharedInstanceStorage, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView> contextAndExternalDataViews, ::StateTreeCore::StateTreeDataHandle handle)
		{
			return ((::StateTreeCore::StateTreeDataView(*)(::StateTreeCore::StateTreeInstanceStorage&, ::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage>, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView>, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEW_1_OFFSET))(instanceDataStorage, currentlyProcessedSharedInstanceStorage, parentFrame, currentFrame, contextAndExternalDataViews, handle);
		}

		::System::Boolean IsHandleSourceValid(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeDataHandle handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_ISHANDLESOURCEVALID_OFFSET))(this, parentFrame, currentFrame, handle);
		}

		::StateTreeCore::StateTreeDataView GetDataViewOrTemporary(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeDataHandle handle)
		{
			return ((::StateTreeCore::StateTreeDataView(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_GETDATAVIEWORTEMPORARY_OFFSET))(this, parentFrame, currentFrame, handle);
		}

		::StateTreeCore::StateTreeDataView AddTemporaryInstance(::StateTreeCore::StateTreeExecutionFrame& frame, ::System::UInt16 ownerNodeIndex, ::StateTreeCore::StateTreeDataHandle dataHandle, ::UnrealTypes::FReadOnlyStructView newInstanceData)
		{
			return ((::StateTreeCore::StateTreeDataView(*)(::PVOID, ::StateTreeCore::StateTreeExecutionFrame&, ::System::UInt16, ::StateTreeCore::StateTreeDataHandle, ::UnrealTypes::FReadOnlyStructView))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_ADDTEMPORARYINSTANCE_OFFSET))(this, frame, ownerNodeIndex, dataHandle, newInstanceData);
		}

		::System::Boolean CopyBatchOnActiveInstances(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeDataView targetView, ::System::UInt16 bindingsBatch)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataView, ::System::UInt16))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_COPYBATCHONACTIVEINSTANCES_OFFSET))(this, parentFrame, currentFrame, targetView, bindingsBatch);
		}

		::System::Boolean CopyBatchWithValidation(::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame> parentFrame, ::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeDataView targetView, ::System::UInt16 bindingsBatch)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::StateTreeExecutionFrame>, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataView, ::System::UInt16))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_COPYBATCHWITHVALIDATION_OFFSET))(this, parentFrame, currentFrame, targetView, bindingsBatch);
		}

		::System::Boolean SetGlobalParameters(::UnrealTypes::FInstancedPropertyBag& parameters)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::FInstancedPropertyBag&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_SETGLOBALPARAMETERS_OFFSET))(this, parameters);
		}

		static ::StateTreeCore::StateNameLog DelayGetSafeStateName(::StateTreeCore::StateTreeExecutionFrame& currentFrame, ::StateTreeCore::StateTreeStateHandle state)
		{
			return ((::StateTreeCore::StateNameLog(*)(::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeStateHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETSAFESTATENAME_OFFSET))(currentFrame, state);
		}

		static ::StateTreeCore::FormatIndentLog DelayFormatIndentString(::System::Int32 index)
		{
			return ((::StateTreeCore::FormatIndentLog(*)(::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYFORMATINDENTSTRING_OFFSET))(index);
		}

		::StateTreeCore::StatePathLog DebugDelayGetStatePath(::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame> activeFrames, ::System::Int32 currentFrameIndex, ::System::Int32 activeStateIndex)
		{
			return ((::StateTreeCore::StatePathLog(*)(::PVOID, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DEBUGDELAYGETSTATEPATH_OFFSET))(this, activeFrames, currentFrameIndex, activeStateIndex);
		}

		static ::StateTreeCore::StateStatusLog DelayGetStateStatusString(::StateTreeCore::StateTreeExecutionState& execState)
		{
			return ((::StateTreeCore::StateStatusLog(*)(::StateTreeCore::StateTreeExecutionState&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETSTATESTATUSSTRING_OFFSET))(execState);
		}

		static ::StateTreeCore::FNameLog DelayGetFNameString(::Foundation::Unreal::FName name)
		{
			return ((::StateTreeCore::FNameLog(*)(::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT_DELAYGETFNAMESTRING_OFFSET))(name);
		}

		static ::UnrealTypes::RawPtr_1<::UnrealTypes::FInstancedStruct> _UpdateInstanceData_g__FindInstanceTempData_53_0(::StateTreeCore::StateTreeExecutionFrame& frame, ::StateTreeCore::StateTreeDataHandle dataHandle, ::StateTreeCore::StateTreeExecutionContext___c__DisplayClass53_0& param_2)
		{
			return ((::UnrealTypes::RawPtr_1<::UnrealTypes::FInstancedStruct>(*)(::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataHandle, ::StateTreeCore::StateTreeExecutionContext___c__DisplayClass53_0&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEEXECUTIONCONTEXT__UPDATEINSTANCEDATA_G__FINDINSTANCETEMPDATA_53_0_OFFSET))(frame, dataHandle, param_2);
		}
	};
}
