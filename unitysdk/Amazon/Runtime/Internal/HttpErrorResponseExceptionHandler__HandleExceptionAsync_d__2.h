#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class HttpErrorResponseException; }
namespace Amazon::Runtime::Internal { class HttpErrorResponseExceptionHandler; }
namespace Amazon::Runtime::Internal::Transform { class IHttpResponseBody; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__HANDLEEXCEPTIONASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5F92C0)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__HANDLEEXCEPTIONASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5F98D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpErrorResponseExceptionHandler__HandleExceptionAsync_d__2_TypeDefinitionIndex = 41299;

	struct alignas(8) HttpErrorResponseExceptionHandler__HandleExceptionAsync_d__2
	{
		::Amazon::Runtime::Internal::Transform::IHttpResponseBody* __7__wrap3; // 0x10
		::Amazon::Runtime::IRequestContext* _requestContext_5__2; // 0x18
		::Amazon::Runtime::Internal::HttpErrorResponseExceptionHandler* __4__this; // 0x20
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::Internal::HttpErrorResponseException* exception; // 0x48
		::Amazon::Runtime::Internal::Transform::IWebResponseData* _httpErrorResponse_5__3; // 0x50
		::System::Object* __u__1; // 0x58
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__HANDLEEXCEPTIONASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__HANDLEEXCEPTIONASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
