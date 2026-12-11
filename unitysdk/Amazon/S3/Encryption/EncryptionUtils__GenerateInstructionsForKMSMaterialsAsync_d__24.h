#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonKMS; }
namespace Amazon::S3::Encryption { class EncryptionInstructions; }
namespace Amazon::S3::Encryption { class EncryptionMaterials; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS__GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD696BC0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS__GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_D__24_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD697000)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int EncryptionUtils__GenerateInstructionsForKMSMaterialsAsync_d__24_TypeDefinitionIndex = 53007;

	struct alignas(8) EncryptionUtils__GenerateInstructionsForKMSMaterialsAsync_d__24
	{
		::Amazon::S3::Encryption::EncryptionMaterials* materials; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* kmsClient; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::S3::Encryption::EncryptionInstructions*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::Il2CppArray<::System::Byte>* _iv_5__2; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS__GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS__GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_D__24_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
