#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::SharedInterfaces { class GenerateDataKeyResult; }
namespace Amazon::Runtime::SharedInterfaces::Internal { class CoreAmazonKMS; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__GENERATEDATAKEYASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD61AAF0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__GENERATEDATAKEYASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD61ADF0)

namespace Amazon::Runtime::SharedInterfaces::Internal
{
	inline static constexpr unsigned int CoreAmazonKMS__GenerateDataKeyAsync_d__9_TypeDefinitionIndex = 41413;

	struct alignas(8) CoreAmazonKMS__GenerateDataKeyAsync_d__9
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::SharedInterfaces::GenerateDataKeyResult*> __t__builder; // 0x20
		::System::Byte _padding1[0x10];
		::System::String* keySpec; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* encryptionContext; // 0x40
		::System::String* keyID; // 0x48
		::Amazon::Runtime::SharedInterfaces::Internal::CoreAmazonKMS* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__GENERATEDATAKEYASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__GENERATEDATAKEYASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
