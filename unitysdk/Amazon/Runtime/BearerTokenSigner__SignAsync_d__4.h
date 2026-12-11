#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_BEARERTOKENSIGNER__SIGNASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD545E50)
#define AMAZON_RUNTIME_BEARERTOKENSIGNER__SIGNASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD546760)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int BearerTokenSigner__SignAsync_d__4_TypeDefinitionIndex = 40793;

	struct alignas(8) BearerTokenSigner__SignAsync_d__4
	{
		::System::Threading::CancellationToken token; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::Amazon::Runtime::Internal::IRequest* request; // 0x30
		::Amazon::Runtime::IClientConfig* clientConfig; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER__SIGNASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER__SIGNASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
