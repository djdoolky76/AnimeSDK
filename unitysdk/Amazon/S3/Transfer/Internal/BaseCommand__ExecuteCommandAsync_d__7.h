#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer::Internal { class BaseCommand; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }

#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__EXECUTECOMMANDASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD71FE00)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__EXECUTECOMMANDASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD720370)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int BaseCommand__ExecuteCommandAsync_d__7_TypeDefinitionIndex = 53400;

	struct alignas(8) BaseCommand__ExecuteCommandAsync_d__7
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::Amazon::S3::Transfer::Internal::BaseCommand* command; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationTokenSource* internalCts; // 0x40
		::System::Threading::SemaphoreSlim* throttler; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__EXECUTECOMMANDASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__EXECUTECOMMANDASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
