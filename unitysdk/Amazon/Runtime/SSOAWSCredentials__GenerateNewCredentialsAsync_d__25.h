#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class SSOAWSCredentials; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD671760)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__25_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD671D00)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOAWSCredentials__GenerateNewCredentialsAsync_d__25_TypeDefinitionIndex = 41670;

	struct alignas(8) SSOAWSCredentials__GenerateNewCredentialsAsync_d__25
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::SSOAWSCredentials* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__25_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__25_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
