#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class IResponseContext; }
namespace Amazon::Runtime::Internal { class Unmarshaller; }
namespace Amazon::Runtime::Internal::Transform { class ResponseUnmarshaller; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__UNMARSHALLASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD56D5B0)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__UNMARSHALLASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD56E310)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Unmarshaller__UnmarshallAsync_d__5_TypeDefinitionIndex = 40896;

	struct alignas(8) Unmarshaller__UnmarshallAsync_d__5
	{
		::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* _unmarshaller_5__5; // 0x10
		::Amazon::Runtime::Internal::Util::TimingEvent* __7__wrap3; // 0x18
		::Amazon::Runtime::IRequestContext* _requestContext_5__2; // 0x20
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::Amazon::Runtime::Internal::Unmarshaller* __4__this; // 0x58
		::Amazon::Runtime::IResponseContext* _responseContext_5__3; // 0x60
		::System::Boolean _readEntireResponse_5__6; // 0x68
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x6C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__UNMARSHALLASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__UNMARSHALLASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
