#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::S3 { class GetHeadResponse; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_AMAZONS3HTTPUTIL__GETHEADASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6DC7A0)
#define AMAZON_S3_AMAZONS3HTTPUTIL__GETHEADASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6DCCF0)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3HttpUtil__GetHeadAsync_d__0_TypeDefinitionIndex = 53257;

	struct alignas(8) AmazonS3HttpUtil__GetHeadAsync_d__0
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::IClientConfig* config; // 0x20
		::System::String* header; // 0x28
		::System::String* url; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::S3::GetHeadResponse*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL__GETHEADASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL__GETHEADASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
