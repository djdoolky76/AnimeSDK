#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::SharedInterfaces::Internal { class CoreAmazonKMS; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__DECRYPTASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD61A7B0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__DECRYPTASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD61AA90)

namespace Amazon::Runtime::SharedInterfaces::Internal
{
	inline static constexpr unsigned int CoreAmazonKMS__DecryptAsync_d__8_TypeDefinitionIndex = 41412;

	struct alignas(8) CoreAmazonKMS__DecryptAsync_d__8
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::SharedInterfaces::Internal::CoreAmazonKMS* __4__this; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Il2CppArray<::System::Byte>*> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* encryptionContext; // 0x40
		::Il2CppArray<::System::Byte>* ciphertextBlob; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__DECRYPTASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__DECRYPTASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
