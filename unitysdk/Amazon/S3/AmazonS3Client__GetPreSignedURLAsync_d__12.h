#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3 { class AmazonS3Client; }
namespace Amazon::S3::Model { class GetPreSignedUrlRequest; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7C3B30)
#define AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD7C3E70)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Client__GetPreSignedURLAsync_d__12_TypeDefinitionIndex = 53785;

	struct alignas(8) AmazonS3Client__GetPreSignedURLAsync_d__12
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::Amazon::S3::AmazonS3Client* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::Amazon::S3::Model::GetPreSignedUrlRequest* request; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT__GETPRESIGNEDURLASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
