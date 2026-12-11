#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { template <typename T> class WebCompletionSource_1; }

namespace System::Net
{
	inline static constexpr unsigned int WebCompletionSource_1__WaitForCompletion_d__15_TypeDefinitionIndex = 50256;

	template <typename T>
	struct alignas(8) WebCompletionSource_1__WaitForCompletion_d__15
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::System::Net::WebCompletionSource_1<::System::Object*>* __4__this; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
