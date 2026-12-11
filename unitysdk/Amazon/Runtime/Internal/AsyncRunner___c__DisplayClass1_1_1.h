#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System::Threading { class SemaphoreSlim; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRunner___c__DisplayClass1_1_1_TypeDefinitionIndex = 41339;

	template <typename T>
	class AsyncRunner___c__DisplayClass1_1_1 : public ::System::Object
	{
	public:
		T result; // 0x0
		::System::Exception* exception; // 0x0
		::System::Threading::SemaphoreSlim* semaphore; // 0x0
		::System::Object* CS___8__locals1; // 0x0
	};
}
