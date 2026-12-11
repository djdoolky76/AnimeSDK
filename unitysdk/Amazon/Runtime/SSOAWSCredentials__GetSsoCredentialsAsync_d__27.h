#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime { class SSOAWSCredentials; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSO; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__GETSSOCREDENTIALSASYNC_D__27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD671D60)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__GETSSOCREDENTIALSASYNC_D__27_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD672320)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOAWSCredentials__GetSsoCredentialsAsync_d__27_TypeDefinitionIndex = 41671;

	struct alignas(8) SSOAWSCredentials__GetSsoCredentialsAsync_d__27
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::ImmutableCredentials*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__2; // 0x28
		::System::Byte _padding1[0x8];
		::Amazon::Runtime::SSOAWSCredentials* __4__this; // 0x38
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO* sso; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__GETSSOCREDENTIALSASYNC_D__27_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__GETSSOCREDENTIALSASYNC_D__27_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
