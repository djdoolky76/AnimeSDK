#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace Amazon::S3::Transfer { class TransferUtility; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__ABORTMULTIPARTUPLOADSASYNC_D__39_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD769680)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__ABORTMULTIPARTUPLOADSASYNC_D__39_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD769B60)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__AbortMultipartUploadsAsync_d__39_TypeDefinitionIndex = 53578;

	struct alignas(8) TransferUtility__AbortMultipartUploadsAsync_d__39
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* __7__wrap1; // 0x20
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::String* bucketName; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Byte _padding0[0x4];
		::System::DateTime initiatedDate; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__ABORTMULTIPARTUPLOADSASYNC_D__39_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__ABORTMULTIPARTUPLOADSASYNC_D__39_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
