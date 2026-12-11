#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_1_TaskWhenAnyCast_TypeDefinitionIndex = 41858;

	template <typename T>
	class Task_1_TaskWhenAnyCast : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Threading::Tasks::Task_1<::System::Threading::Tasks::Task*>*, ::System::Threading::Tasks::Task_1<T>*>** StaticGet_Value()
		{
			return (::System::Func_2<::System::Threading::Tasks::Task_1<::System::Threading::Tasks::Task*>*, ::System::Threading::Tasks::Task_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(Task_1_TaskWhenAnyCast_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
