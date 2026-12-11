#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class AbortMultipartUploadResponse; }
namespace Amazon::S3::Model { class ListMultipartUploadsResponse; }
namespace Amazon::S3::Model { class MultipartUpload; }
namespace Amazon::S3::Transfer::Internal { class AbortMultipartUploadsCommand; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__EXECUTEASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6B0740)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__EXECUTEASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6B1690)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int AbortMultipartUploadsCommand__ExecuteAsync_d__8_TypeDefinitionIndex = 53073;

	struct alignas(8) AbortMultipartUploadsCommand__ExecuteAsync_d__8
	{
		::Amazon::S3::Model::ListMultipartUploadsResponse* _listResponse_5__5; // 0x10
		::System::Threading::SemaphoreSlim* _asyncThrottler_5__2; // 0x18
		::System::Object* __7__wrap6; // 0x20
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationTokenSource* _internalCts_5__3; // 0x38
		::System::Object* __u__3; // 0x40
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken _internalCancellationToken_5__4; // 0x50
		::Amazon::S3::Model::MultipartUpload* _upload_5__8; // 0x58
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x60
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task_1<::Amazon::S3::Model::AbortMultipartUploadResponse*>*>* _pendingTasks_5__6; // 0x70
		::System::Threading::CancellationToken cancellationToken; // 0x78
		::Amazon::S3::Transfer::Internal::AbortMultipartUploadsCommand* __4__this; // 0x80
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x88
		::System::Object* __u__1; // 0xA0
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0xB0

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__EXECUTEASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__EXECUTEASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
