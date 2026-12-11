#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_WhenAllPromise_1_TypeDefinitionIndex = 43297;

	template <typename T>
	class Task_WhenAllPromise_1
	{
	public:
		::Il2CppArray<::System::Threading::Tasks::Task_1<::System::Object*>*>* m_tasks; // 0x0
		::System::Int32 m_count; // 0x0
	};
}
