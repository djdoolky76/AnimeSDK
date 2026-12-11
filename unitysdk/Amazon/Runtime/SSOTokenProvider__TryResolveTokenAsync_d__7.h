#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class SSOTokenProvider; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_SSOTOKENPROVIDER__TRYRESOLVETOKENASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5BA6F0)
#define AMAZON_RUNTIME_SSOTOKENPROVIDER__TRYRESOLVETOKENASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5BAC70)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOTokenProvider__TryResolveTokenAsync_d__7_TypeDefinitionIndex = 41136;

	struct alignas(8) SSOTokenProvider__TryResolveTokenAsync_d__7
	{
		::Amazon::Runtime::SSOTokenProvider* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER__TRYRESOLVETOKENASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER__TRYRESOLVETOKENASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
