#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRunner___c__DisplayClass1_0_1_TypeDefinitionIndex = 41338;

	template <typename T>
	class AsyncRunner___c__DisplayClass1_0_1 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Object*>* action; // 0x0
		::System::Threading::CancellationToken cancellationToken; // 0x0
	};
}
