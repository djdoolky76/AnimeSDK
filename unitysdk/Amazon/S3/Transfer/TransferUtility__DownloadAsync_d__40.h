#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace Amazon::S3::Transfer { class TransferUtility; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadRequest; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADASYNC_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD769BC0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADASYNC_D__40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76A090)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__DownloadAsync_d__40_TypeDefinitionIndex = 53579;

	struct alignas(8) TransferUtility__DownloadAsync_d__40
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x28
		::Amazon::S3::Transfer::TransferUtilityDownloadRequest* request; // 0x38
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x40
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* __7__wrap1; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADASYNC_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADASYNC_D__40_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
