#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/Task.h"

namespace System::Threading::Tasks { template <typename T> class TaskFactory_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_1_TypeDefinitionIndex = 41859;

	template <typename T>
	class Task_1 : public ::System::Threading::Tasks::Task
	{
	public:
		static ::System::Threading::Tasks::TaskFactory_1<T>** StaticGet_s_defaultFactory()
		{
			return (::System::Threading::Tasks::TaskFactory_1<T>**)Il2CppClass::FromTypeDefinitionIndex(Task_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		T m_result; // 0x0
	};
}
