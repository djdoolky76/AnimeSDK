#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class S3Object; }
namespace Amazon::S3::Transfer::Internal { class DownloadDirectoryCommand; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD799C30)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__23_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD79B0A0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int DownloadDirectoryCommand__ExecuteAsync_d__23_TypeDefinitionIndex = 53722;

	struct alignas(8) DownloadDirectoryCommand__ExecuteAsync_d__23
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::System::Object* __7__wrap5; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x48
		::System::Threading::SemaphoreSlim* _asyncThrottler_5__4; // 0x58
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* _objs_5__2; // 0x60
		::System::String* _listRequestPrefix_5__3; // 0x68
		::System::Threading::CancellationTokenSource* _internalCts_5__5; // 0x70
		::Amazon::S3::Transfer::Internal::DownloadDirectoryCommand* __4__this; // 0x78
		::System::Object* __7__wrap8; // 0x80
		::System::Byte _padding1[0x10];
		::Amazon::S3::Model::S3Object* _s3o_5__10; // 0x98
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>* _pendingTasks_5__8; // 0xA0
		::System::Int32 __7__wrap6; // 0xA8
		::System::Int32 __1__state; // 0xAC

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__23_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__EXECUTEASYNC_D__23_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
