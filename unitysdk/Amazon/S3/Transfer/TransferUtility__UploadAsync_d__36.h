#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer { class TransferUtility; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADASYNC_D__36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76BAE0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADASYNC_D__36_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76BE20)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__UploadAsync_d__36_TypeDefinitionIndex = 53586;

	struct alignas(8) TransferUtility__UploadAsync_d__36
	{
		::System::String* bucketName; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x40
		::System::String* filePath; // 0x48
		::System::String* key; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADASYNC_D__36_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__UPLOADASYNC_D__36_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
