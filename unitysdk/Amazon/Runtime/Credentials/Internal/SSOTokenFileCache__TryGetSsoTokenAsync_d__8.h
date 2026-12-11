#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFileCache; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__TRYGETSSOTOKENASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5659B0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__TRYGETSSOTOKENASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD566010)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenFileCache__TryGetSsoTokenAsync_d__8_TypeDefinitionIndex = 40848;

	struct alignas(8) SSOTokenFileCache__TryGetSsoTokenAsync_d__8
	{
		::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>* _result_5__2; // 0x10
		::System::String* ssoCacheDirectory; // 0x18
		::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* getSsoTokenOptions; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>*> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::Amazon::Runtime::Credentials::Internal::SSOTokenFileCache* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__TRYGETSSOTOKENASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__TRYGETSSOTOKENASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
