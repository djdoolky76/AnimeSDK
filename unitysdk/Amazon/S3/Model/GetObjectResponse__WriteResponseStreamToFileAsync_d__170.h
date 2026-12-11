#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class GetObjectResponse; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_MODEL_GETOBJECTRESPONSE__WRITERESPONSESTREAMTOFILEASYNC_D__170_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6D45C0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE__WRITERESPONSESTREAMTOFILEASYNC_D__170_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6D4F50)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectResponse__WriteResponseStreamToFileAsync_d__170_TypeDefinitionIndex = 53244;

	struct alignas(8) GetObjectResponse__WriteResponseStreamToFileAsync_d__170
	{
		::System::String* filePath; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x30
		::System::IO::Stream* _downloadStream_5__2; // 0x40
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::IO::Stream* _stream_5__4; // 0x60
		::Amazon::S3::Model::GetObjectResponse* __4__this; // 0x68
		::Il2CppArray<::System::Byte>* _buffer_5__5; // 0x70
		::System::Int64 _current_5__3; // 0x78
		::System::Int32 __1__state; // 0x80
		::System::Int32 _bytesRead_5__6; // 0x84
		::System::Boolean append; // 0x88
		::System::Byte _padding1[0x7];
		::System::Int64 _totalIncrementTransferred_5__7; // 0x90

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE__WRITERESPONSESTREAMTOFILEASYNC_D__170_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE__WRITERESPONSESTREAMTOFILEASYNC_D__170_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
