#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { template <typename T> class IHttpRequest_1; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpHandler_1__CompleteFailedRequest_d__11_TypeDefinitionIndex = 41272;

	template <typename T>
	struct alignas(8) HttpHandler_1__CompleteFailedRequest_d__11
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x0
		::Amazon::Runtime::IHttpRequest_1<::System::Object*>* httpRequest; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Internal::Transform::IWebResponseData* _iwrd_5__2; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
