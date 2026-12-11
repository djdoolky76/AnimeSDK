#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::S3 { class AmazonS3Config; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PRESIGNREQUESTASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7512B0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PRESIGNREQUESTASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD751890)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int S3ExpressPreSigner__PreSignRequestAsync_d__7_TypeDefinitionIndex = 53505;

	struct alignas(8) S3ExpressPreSigner__PreSignRequestAsync_d__7
	{
		::Amazon::Runtime::IRequestContext* requestContext; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::Amazon::S3::AmazonS3Config* config; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PRESIGNREQUESTASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PRESIGNREQUESTASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
