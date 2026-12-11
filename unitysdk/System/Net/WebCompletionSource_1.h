#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

namespace System::Net
{
	inline static constexpr unsigned int WebCompletionSource_1_TypeDefinitionIndex = 50257;

	template <typename T>
	class WebCompletionSource_1 : public ::System::Object
	{
	public:
		::System::Threading::Tasks::TaskCompletionSource_1<::System::Object*>* completion; // 0x0
		::System::Object* currentResult; // 0x0
	};
}
