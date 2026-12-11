#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Encryption::Internal { class SetupDecryptionHandler; }
namespace System { class Object; }

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int SetupDecryptionHandler__InvokeAsync_d__8_1_TypeDefinitionIndex = 52987;

	template <typename T>
	struct alignas(8) SetupDecryptionHandler__InvokeAsync_d__8_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::S3::Encryption::Internal::SetupDecryptionHandler* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		T _response_5__2; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x0
	};
}
