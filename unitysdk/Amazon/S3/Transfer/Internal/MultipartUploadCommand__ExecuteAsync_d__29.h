#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class InitiateMultipartUploadResponse; }
namespace Amazon::S3::Model { class UploadPartRequest; }
namespace Amazon::S3::Model { class UploadPartResponse; }
namespace Amazon::S3::Transfer::Internal { class MultipartUploadCommand; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__EXECUTEASYNC_D__29_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD69F930)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__EXECUTEASYNC_D__29_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6A1600)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int MultipartUploadCommand__ExecuteAsync_d__29_TypeDefinitionIndex = 53029;

	struct alignas(8) MultipartUploadCommand__ExecuteAsync_d__29
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Amazon::S3::Model::InitiateMultipartUploadResponse* _initResponse_5__2; // 0x30
		::System::Threading::SemaphoreSlim* _localThrottler_5__4; // 0x38
		::System::Object* __u__2; // 0x40
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationTokenSource* _internalCts_5__5; // 0x50
		::Amazon::S3::Transfer::Internal::MultipartUploadCommand* __4__this; // 0x58
		::System::Object* __u__4; // 0x60
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task_1<::Amazon::S3::Model::UploadPartResponse*>*>* _pendingUploadPartTasks_5__3; // 0x70
		::System::Object* __7__wrap5; // 0x78
		::System::Byte _padding2[0x10];
		::Amazon::S3::Model::UploadPartRequest* _uploadRequest_5__7; // 0x90
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x98
		::System::Object* __u__3; // 0xA8
		::System::Byte _padding3[0x8];
		::System::Int32 __1__state; // 0xB8

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__EXECUTEASYNC_D__29_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__EXECUTEASYNC_D__29_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
