#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Internal::S3Express { class DefaultS3ExpressCredentialProvider; }
namespace Amazon::S3::Model { class SessionCredentials; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__RESOLVESESSIONCREDENTIALSASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6B91E0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__RESOLVESESSIONCREDENTIALSASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6B98F0)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int DefaultS3ExpressCredentialProvider__ResolveSessionCredentialsAsync_d__14_TypeDefinitionIndex = 53110;

	struct alignas(8) DefaultS3ExpressCredentialProvider__ResolveSessionCredentialsAsync_d__14
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::S3::Model::SessionCredentials*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x28
		::System::Object* __u__2; // 0x38
		::System::Byte _padding1[0x8];
		::Amazon::S3::Model::SessionCredentials* _sessionCredentials_5__2; // 0x48
		::System::String* bucketName; // 0x50
		::Amazon::S3::Internal::S3Express::DefaultS3ExpressCredentialProvider* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__RESOLVESESSIONCREDENTIALSASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__RESOLVESESSIONCREDENTIALSASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
