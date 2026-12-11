#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/Task.h"

namespace System { class Object; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ContinuationTaskFromResultTask_1_TypeDefinitionIndex = 42997;

	template <typename T>
	class ContinuationTaskFromResultTask_1 : public ::System::Threading::Tasks::Task
	{
	public:
		::System::Threading::Tasks::Task_1<::System::Object*>* m_antecedent; // 0x0
	};
}
