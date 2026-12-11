#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncIteratorMethodBuilder.h"
#include "unitysdk/System/Threading/Tasks/Sources/ManualResetValueTaskSourceCore_1.h"
#include "unitysdk/System/Threading/Tasks/Sources/ValueTaskSourceOnCompletedFlags.h"
#include "unitysdk/System/Threading/Tasks/Sources/ValueTaskSourceStatus.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"

namespace Amazon::S3::Model { class ListPartsPaginator; }
namespace Amazon::S3::Model { class ListPartsResponse; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD708B20)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD7090A0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERABLE_AMAZON_S3_MODEL_LISTPARTSRESPONSE__GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD7090B0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD709380)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__MOVENEXTASYNC_OFFSET UNITYSDK_OFFSET(0xD709290)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_IASYNCDISPOSABLE_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0xD7093F0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD7093C0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD7093D0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD7093E0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__GETRESULT_OFFSET UNITYSDK_OFFSET(0xD709390)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD7093A0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD7093B0)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0xD7089C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListPartsPaginator__Amazon_Runtime_IPaginator_Amazon_S3_Model_ListPartsResponse__PaginateAsync_d__8_TypeDefinitionIndex = 53329;

	class ListPartsPaginator__Amazon_Runtime_IPaginator_Amazon_S3_Model_ListPartsResponse__PaginateAsync_d__8 : public ::System::Object
	{
	public:
		::Amazon::S3::Model::ListPartsResponse* _response_5__3; // 0x10
		::Amazon::S3::Model::ListPartsPaginator* __4__this; // 0x18
		::System::Runtime::CompilerServices::AsyncIteratorMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationTokenSource* __x__combinedTokens; // 0x40
		::Amazon::S3::Model::ListPartsResponse* __2__current; // 0x48
		::System::Threading::CancellationToken __3__cancellationToken; // 0x50
		::System::String* _partNumberMarker_5__2; // 0x58
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::System::Threading::Tasks::Sources::ManualResetValueTaskSourceCore_1<::System::Boolean> __v__promiseOfValueOrEnd; // 0x68
		::System::Byte _padding0[0x28];
		::System::Object* __u__1; // 0x98
		::System::Byte _padding1[0x8];
		::System::Boolean __w__disposeMode; // 0xA8
		::System::Byte _padding2[0x3];
		::System::Int32 __1__state; // 0xAC
		::System::Int32 __l__initialThreadId; // 0xB0

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}

		::System::Collections::Generic::IAsyncEnumerator_1<::Amazon::S3::Model::ListPartsResponse*>* System_Collections_Generic_IAsyncEnumerable_Amazon_S3_Model_ListPartsResponse__GetAsyncEnumerator(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerator_1<::Amazon::S3::Model::ListPartsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERABLE_AMAZON_S3_MODEL_LISTPARTSRESPONSE__GETASYNCENUMERATOR_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Boolean> System_Collections_Generic_IAsyncEnumerator_Amazon_S3_Model_ListPartsResponse__MoveNextAsync()
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__MOVENEXTASYNC_OFFSET))(this);
		}

		::Amazon::S3::Model::ListPartsResponse* System_Collections_Generic_IAsyncEnumerator_Amazon_S3_Model_ListPartsResponse__get_Current()
		{
			return ((::Amazon::S3::Model::ListPartsResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_COLLECTIONS_GENERIC_IASYNCENUMERATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean System_Threading_Tasks_Sources_IValueTaskSource_System_Boolean__GetResult(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__GETRESULT_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Threading::Tasks::Sources::ValueTaskSourceStatus System_Threading_Tasks_Sources_IValueTaskSource_System_Boolean__GetStatus(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Sources::ValueTaskSourceStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__GETSTATUS_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void System_Threading_Tasks_Sources_IValueTaskSource_System_Boolean__OnCompleted(::System::Action_1<::System::Object*>* A01485BFD898381A, ::System::Object* E4A1E691C4AF0F81, ::System::Int16 A4C19CAA06F8B520, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_SYSTEM_BOOLEAN__ONCOMPLETED_OFFSET))(this, A01485BFD898381A, E4A1E691C4AF0F81, A4C19CAA06F8B520, A7D557BFE69CBB13);
		}

		::System::Void System_Threading_Tasks_Sources_IValueTaskSource_GetResult(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETRESULT_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Threading::Tasks::Sources::ValueTaskSourceStatus System_Threading_Tasks_Sources_IValueTaskSource_GetStatus(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Sources::ValueTaskSourceStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETSTATUS_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void System_Threading_Tasks_Sources_IValueTaskSource_OnCompleted(::System::Action_1<::System::Object*>* A01485BFD898381A, ::System::Object* E4A1E691C4AF0F81, ::System::Int16 A4C19CAA06F8B520, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_ONCOMPLETED_OFFSET))(this, A01485BFD898381A, E4A1E691C4AF0F81, A4C19CAA06F8B520, A7D557BFE69CBB13);
		}

		::System::Threading::Tasks::ValueTask System_IAsyncDisposable_DisposeAsync()
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_D__8_SYSTEM_IASYNCDISPOSABLE_DISPOSEASYNC_OFFSET))(this);
		}
	};
}
