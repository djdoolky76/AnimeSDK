#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class ChunkedUploadWrapperStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__FILLINPUTBUFFERASYNC_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5DD420)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__FILLINPUTBUFFERASYNC_D__30_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5DD8A0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChunkedUploadWrapperStream__FillInputBufferAsync_d__30_TypeDefinitionIndex = 41220;

	struct alignas(8) ChunkedUploadWrapperStream__FillInputBufferAsync_d__30
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x20
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Amazon::Runtime::Internal::Util::ChunkedUploadWrapperStream* __4__this; // 0x40
		::Il2CppArray<::System::Byte>* _readBuffer_5__3; // 0x48
		::System::Int32 _inputBufferPos_5__2; // 0x50
		::System::Int32 __1__state; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__FILLINPUTBUFFERASYNC_D__30_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__FILLINPUTBUFFERASYNC_D__30_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
