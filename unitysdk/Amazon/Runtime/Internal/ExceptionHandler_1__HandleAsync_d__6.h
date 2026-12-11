#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { template <typename T> class ExceptionHandler_1; }
namespace System { class Exception; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ExceptionHandler_1__HandleAsync_d__6_TypeDefinitionIndex = 41279;

	template <typename T>
	struct alignas(8) ExceptionHandler_1__HandleAsync_d__6
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x0
		::Amazon::Runtime::Internal::ExceptionHandler_1<::System::Object*>* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::System::Exception* exception; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
