#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer { class TransferUtility; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADDIRECTORYASYNC_D__45_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76CB30)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADDIRECTORYASYNC_D__45_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76CED0)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__UploadDirectoryAsync_d__45_TypeDefinitionIndex = 53590;

	struct alignas(8) TransferUtility__UploadDirectoryAsync_d__45
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::String* directory; // 0x20
		::System::String* bucketName; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x30
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x48
		::System::String* searchPattern; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::IO::SearchOption searchOption; // 0x60
		::System::Int32 __1__state; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADDIRECTORYASYNC_D__45_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADDIRECTORYASYNC_D__45_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
