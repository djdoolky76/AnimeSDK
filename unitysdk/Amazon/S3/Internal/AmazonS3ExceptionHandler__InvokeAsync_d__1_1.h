#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Internal { class AmazonS3ExceptionHandler; }
namespace System { class Object; }

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3ExceptionHandler__InvokeAsync_d__1_1_TypeDefinitionIndex = 53253;

	template <typename T>
	struct alignas(8) AmazonS3ExceptionHandler__InvokeAsync_d__1_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::S3::Internal::AmazonS3ExceptionHandler* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
