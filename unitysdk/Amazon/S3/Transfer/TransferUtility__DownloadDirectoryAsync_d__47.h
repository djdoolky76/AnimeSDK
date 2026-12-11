#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer { class TransferUtility; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76A500)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__47_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76A8A0)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__DownloadDirectoryAsync_d__47_TypeDefinitionIndex = 53581;

	struct alignas(8) TransferUtility__DownloadDirectoryAsync_d__47
	{
		::System::String* bucketName; // 0x10
		::System::String* localDirectory; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x38
		::System::String* s3Directory; // 0x50
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__47_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__DOWNLOADDIRECTORYASYNC_D__47_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
