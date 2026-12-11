#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3 { class AmazonS3Client; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_AMAZONS3CLIENT__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETOBJECTSTREAMASYNC_D__18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7C37F0)
#define AMAZON_S3_AMAZONS3CLIENT__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETOBJECTSTREAMASYNC_D__18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD7C3AD0)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Client__Amazon_Runtime_SharedInterfaces_ICoreAmazonS3_GetObjectStreamAsync_d__18_TypeDefinitionIndex = 53784;

	struct alignas(8) AmazonS3Client__Amazon_Runtime_SharedInterfaces_ICoreAmazonS3_GetObjectStreamAsync_d__18
	{
		::Amazon::S3::AmazonS3Client* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* additionalProperties; // 0x30
		::System::String* bucketName; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::String* objectKey; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETOBJECTSTREAMASYNC_D__18_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETOBJECTSTREAMASYNC_D__18_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
