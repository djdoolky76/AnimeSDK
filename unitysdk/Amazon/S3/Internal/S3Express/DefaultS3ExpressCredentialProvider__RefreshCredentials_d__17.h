#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Internal::S3Express { class DefaultS3ExpressCredentialProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__REFRESHCREDENTIALS_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6B8310)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__REFRESHCREDENTIALS_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6B91D0)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int DefaultS3ExpressCredentialProvider__RefreshCredentials_d__17_TypeDefinitionIndex = 53109;

	struct alignas(8) DefaultS3ExpressCredentialProvider__RefreshCredentials_d__17
	{
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x10
		::Amazon::S3::Internal::S3Express::DefaultS3ExpressCredentialProvider* __4__this; // 0x30
		::System::String* _key_5__4; // 0x38
		::System::Object* __7__wrap2; // 0x40
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x58
		::System::Byte _padding1[0x8];
		::System::DateTime _resetTime_5__2; // 0x68
		::System::Int32 __1__state; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__REFRESHCREDENTIALS_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__REFRESHCREDENTIALS_D__17_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
