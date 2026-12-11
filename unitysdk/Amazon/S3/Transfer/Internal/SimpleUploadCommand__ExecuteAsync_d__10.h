#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer::Internal { class SimpleUploadCommand; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__EXECUTEASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6C1DC0)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__EXECUTEASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6C2390)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int SimpleUploadCommand__ExecuteAsync_d__10_TypeDefinitionIndex = 53152;

	struct alignas(8) SimpleUploadCommand__ExecuteAsync_d__10
	{
		::Amazon::S3::Transfer::Internal::SimpleUploadCommand* __4__this; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__EXECUTEASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__EXECUTEASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
