#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class UploadPartRequest; }
namespace Amazon::S3::Model { class UploadPartResponse; }
namespace Amazon::S3::Transfer::Internal { class MultipartUploadCommand; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }

#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADPARTASYNC_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6A1660)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADPARTASYNC_D__30_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6A1C30)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int MultipartUploadCommand__UploadPartAsync_d__30_TypeDefinitionIndex = 53030;

	struct alignas(8) MultipartUploadCommand__UploadPartAsync_d__30
	{
		::System::Threading::CancellationTokenSource* internalCts; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::S3::Model::UploadPartResponse*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::Amazon::S3::Model::UploadPartRequest* uploadRequest; // 0x40
		::System::Threading::SemaphoreSlim* asyncThrottler; // 0x48
		::Amazon::S3::Transfer::Internal::MultipartUploadCommand* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADPARTASYNC_D__30_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADPARTASYNC_D__30_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
