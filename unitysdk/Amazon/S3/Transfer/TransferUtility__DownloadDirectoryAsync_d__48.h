#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace Amazon::S3::Transfer { class TransferUtility; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadDirectoryRequest; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__48_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76A900)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__48_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76AE20)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__DownloadDirectoryAsync_d__48_TypeDefinitionIndex = 53582;

	struct alignas(8) TransferUtility__DownloadDirectoryAsync_d__48
	{
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* __7__wrap1; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x18
		::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* request; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__48_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__48_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
