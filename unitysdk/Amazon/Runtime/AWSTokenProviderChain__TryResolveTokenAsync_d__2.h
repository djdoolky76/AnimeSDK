#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class AWSTokenProviderChain; }
namespace Amazon::Runtime { class IAWSTokenProvider; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD665F70)
#define AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD666330)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSTokenProviderChain__TryResolveTokenAsync_d__2_TypeDefinitionIndex = 41637;

	struct alignas(8) AWSTokenProviderChain__TryResolveTokenAsync_d__2
	{
		::Il2CppArray<::Amazon::Runtime::IAWSTokenProvider*>* __7__wrap1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::AWSTokenProviderChain* __4__this; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __7__wrap2; // 0x50
		::System::Int32 __1__state; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
