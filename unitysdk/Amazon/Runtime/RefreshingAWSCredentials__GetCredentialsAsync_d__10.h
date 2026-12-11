#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime { class RefreshingAWSCredentials; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GETCREDENTIALSASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5FD570)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GETCREDENTIALSASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5FDAA0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RefreshingAWSCredentials__GetCredentialsAsync_d__10_TypeDefinitionIndex = 41315;

	struct alignas(8) RefreshingAWSCredentials__GetCredentialsAsync_d__10
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::ImmutableCredentials*> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::RefreshingAWSCredentials* __4__this; // 0x38
		::System::Object* __u__2; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GETCREDENTIALSASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GETCREDENTIALSASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
