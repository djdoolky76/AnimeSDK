#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class EncryptUploadPartStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__READASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD54F8E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__READASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD54FB60)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EncryptUploadPartStream__ReadAsync_d__12_TypeDefinitionIndex = 40811;

	struct alignas(8) EncryptUploadPartStream__ReadAsync_d__12
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::Il2CppArray<::System::Byte>* buffer; // 0x40
		::Amazon::Runtime::Internal::Util::EncryptUploadPartStream* __4__this; // 0x48
		::System::Int32 offset; // 0x50
		::System::Int32 count; // 0x54
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__READASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTUPLOADPARTSTREAM__READASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
