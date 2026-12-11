#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class DefaultAWSTokenProviderChain; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5CBB10)
#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5CBDF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DefaultAWSTokenProviderChain__TryResolveTokenAsync_d__6_TypeDefinitionIndex = 41192;

	struct alignas(8) DefaultAWSTokenProviderChain__TryResolveTokenAsync_d__6
	{
		::Amazon::Runtime::DefaultAWSTokenProviderChain* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__TRYRESOLVETOKENASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
