#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Internal::S3Express { class S3ExpressPreSigner; }
namespace System { class Object; }

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int S3ExpressPreSigner__InvokeAsync_d__5_1_TypeDefinitionIndex = 53503;

	template <typename T>
	struct alignas(8) S3ExpressPreSigner__InvokeAsync_d__5_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::S3::Internal::S3Express::S3ExpressPreSigner* __4__this; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x0
		::System::Object* __u__2; // 0x0
	};
}
