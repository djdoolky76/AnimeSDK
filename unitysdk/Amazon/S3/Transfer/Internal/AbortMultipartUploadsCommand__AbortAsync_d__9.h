#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class AbortMultipartUploadRequest; }
namespace Amazon::S3::Model { class AbortMultipartUploadResponse; }
namespace Amazon::S3::Transfer::Internal { class AbortMultipartUploadsCommand; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }

#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__ABORTASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6B01E0)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__ABORTASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6B06E0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int AbortMultipartUploadsCommand__AbortAsync_d__9_TypeDefinitionIndex = 53072;

	struct alignas(8) AbortMultipartUploadsCommand__AbortAsync_d__9
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::S3::Model::AbortMultipartUploadResponse*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::Amazon::S3::Model::AbortMultipartUploadRequest* abortRequest; // 0x40
		::Amazon::S3::Transfer::Internal::AbortMultipartUploadsCommand* __4__this; // 0x48
		::System::Threading::CancellationTokenSource* internalCts; // 0x50
		::System::Threading::SemaphoreSlim* asyncThrottler; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__ABORTASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__ABORTASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
