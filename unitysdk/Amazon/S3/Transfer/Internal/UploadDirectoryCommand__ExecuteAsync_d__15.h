#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer::Internal { class UploadDirectoryCommand; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD77CA40)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__15_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD77D8A0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int UploadDirectoryCommand__ExecuteAsync_d__15_TypeDefinitionIndex = 53643;

	struct alignas(8) UploadDirectoryCommand__ExecuteAsync_d__15
	{
		::System::Threading::SemaphoreSlim* _asyncThrottler_5__4; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x18
		::System::Threading::SemaphoreSlim* _loopThrottler_5__5; // 0x28
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>* _pendingTasks_5__7; // 0x30
		::Il2CppArray<::System::String*>* __7__wrap7; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x8];
		::System::String* _basePath_5__3; // 0x50
		::System::String* _filepath_5__10; // 0x58
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x60
		::System::Threading::CancellationToken cancellationToken; // 0x78
		::System::Threading::CancellationTokenSource* _internalCts_5__6; // 0x80
		::System::String* _prefix_5__2; // 0x88
		::Amazon::S3::Transfer::Internal::UploadDirectoryCommand* __4__this; // 0x90
		::System::Int32 __1__state; // 0x98
		::System::Int32 __7__wrap8; // 0x9C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__15_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__15_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
