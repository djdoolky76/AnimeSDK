#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class EndpointDiscoveryHandler; }
namespace System { class Object; }
namespace System { class Uri; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryHandler__InvokeAsync_d__2_1_TypeDefinitionIndex = 40893;

	template <typename T>
	struct alignas(8) EndpointDiscoveryHandler__InvokeAsync_d__2_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Internal::EndpointDiscoveryHandler* __4__this; // 0x0
		::Amazon::Runtime::IRequestContext* _requestContext_5__2; // 0x0
		::System::Uri* _regionalEndpoint_5__3; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
