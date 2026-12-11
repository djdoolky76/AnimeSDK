#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace Amazon::S3::Transfer { class TransferUtility; }
namespace Amazon::S3::Transfer { class TransferUtilityOpenStreamRequest; }
namespace Amazon::S3::Transfer::Internal { class OpenStreamCommand; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76B270)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__42_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76B6F0)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__OpenStreamAsync_d__42_TypeDefinitionIndex = 53584;

	struct alignas(8) TransferUtility__OpenStreamAsync_d__42
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest* request; // 0x28
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x30
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* __7__wrap1; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x50
		::Amazon::S3::Transfer::Internal::OpenStreamCommand* _command_5__3; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__42_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
