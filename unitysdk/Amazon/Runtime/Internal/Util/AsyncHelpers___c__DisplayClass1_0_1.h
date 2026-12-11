#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class AsyncHelpers_ExclusiveSynchronizationContext; }
namespace System { template <typename T> class Func_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AsyncHelpers___c__DisplayClass1_0_1_TypeDefinitionIndex = 40990;

	template <typename T>
	class AsyncHelpers___c__DisplayClass1_0_1 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Threading::Tasks::Task_1<::System::Object*>*>* workItem; // 0x0
		T ret; // 0x0
		::Amazon::Runtime::Internal::Util::AsyncHelpers_ExclusiveSynchronizationContext* synch; // 0x0
	};
}
