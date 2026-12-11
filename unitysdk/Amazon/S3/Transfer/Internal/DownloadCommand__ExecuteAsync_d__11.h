#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class GetObjectRequest; }
namespace Amazon::S3::Model { class GetObjectResponse; }
namespace Amazon::S3::Transfer::Internal { class DownloadCommand; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__EXECUTEASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6E8750)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__EXECUTEASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6E9B00)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int DownloadCommand__ExecuteAsync_d__11_TypeDefinitionIndex = 53305;

	struct alignas(8) DownloadCommand__ExecuteAsync_d__11
	{
		::System::String* _mostRecentETag_5__6; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x18
		::Amazon::S3::Model::GetObjectResponse* _response_5__7; // 0x28
		::Amazon::S3::Transfer::Internal::DownloadCommand* __4__this; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::Amazon::S3::Model::GetObjectRequest* _getRequest_5__2; // 0x48
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x68
		::System::Int32 _maxRetries_5__3; // 0x70
		::System::Int32 __1__state; // 0x74
		::System::Int32 _retries_5__4; // 0x78
		::System::Boolean _shouldRetry_5__5; // 0x7C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__EXECUTEASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__EXECUTEASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
