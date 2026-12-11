#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ValueTask_1_TypeDefinitionIndex = 42219;

	template <typename T>
	struct alignas(8) ValueTask_1
	{
		static ::System::Threading::Tasks::Task_1<T>** StaticGet_s_canceledTask()
		{
			return (::System::Threading::Tasks::Task_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ValueTask_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Object* _obj; // 0x0
		T _result; // 0x0
		::System::Int16 _token; // 0x0
		::System::Boolean _continueOnCapturedContext; // 0x0
	};
}
