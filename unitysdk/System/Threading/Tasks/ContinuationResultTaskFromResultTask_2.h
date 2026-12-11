#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ContinuationResultTaskFromResultTask_2_TypeDefinitionIndex = 43284;

	template <typename T1, typename T2>
	class ContinuationResultTaskFromResultTask_2
	{
	public:
		::System::Threading::Tasks::Task_1<::System::Object*>* m_antecedent; // 0x0
	};
}
