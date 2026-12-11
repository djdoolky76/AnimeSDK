#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/SignatureVersion.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon { class Arn; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3 { class AmazonS3Client; }
namespace Amazon::S3::Model { class GetPreSignedUrlRequest; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLINTERNALASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7C3ED0)
#define AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLINTERNALASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD7C4900)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Client__GetPreSignedURLInternalAsync_d__2_TypeDefinitionIndex = 53786;

	struct alignas(8) AmazonS3Client__GetPreSignedURLInternalAsync_d__2
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::Amazon::S3::Model::GetPreSignedUrlRequest* request; // 0x28
		::Amazon::S3::AmazonS3Client* __4__this; // 0x30
		::System::Object* __u__2; // 0x38
		::System::Byte _padding1[0x8];
		::System::Object* __u__1; // 0x48
		::System::Byte _padding2[0x8];
		::Amazon::Runtime::Internal::IRequest* _irequest_5__4; // 0x58
		::Amazon::Arn* _arn_5__2; // 0x60
		::Amazon::Runtime::SignatureVersion _signatureVersionToUse_5__3; // 0x68
		::System::Boolean useSigV2Fallback; // 0x6C
		::System::Byte _padding3[0x3];
		::System::Int32 __1__state; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLINTERNALASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLINTERNALASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
