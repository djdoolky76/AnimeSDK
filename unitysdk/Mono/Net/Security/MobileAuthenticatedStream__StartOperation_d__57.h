#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/MobileAuthenticatedStream_OperationType.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Mono::Net::Security { class AsyncProtocolRequest; }
namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM__STARTOPERATION_D__57_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14AA4880)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM__STARTOPERATION_D__57_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14AA54F0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MobileAuthenticatedStream__StartOperation_d__57_TypeDefinitionIndex = 50383;

	struct alignas(8) MobileAuthenticatedStream__StartOperation_d__57
	{
		::Mono::Net::Security::AsyncProtocolRequest* asyncRequest; // 0x10
		::Mono::Net::Security::MobileAuthenticatedStream* __4__this; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::Mono::Net::Security::MobileAuthenticatedStream_OperationType type; // 0x50
		::System::Int32 __1__state; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM__STARTOPERATION_D__57_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM__STARTOPERATION_D__57_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
