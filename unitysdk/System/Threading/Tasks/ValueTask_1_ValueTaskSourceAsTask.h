#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading::Tasks::Sources { template <typename T> class IValueTaskSource_1; }

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ValueTask_1_ValueTaskSourceAsTask_TypeDefinitionIndex = 42218;

	template <typename T>
	class ValueTask_1_ValueTaskSourceAsTask
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet_s_completionAction()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ValueTask_1_ValueTaskSourceAsTask_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Threading::Tasks::Sources::IValueTaskSource_1<T>* _source; // 0x0
		::System::Int16 _token; // 0x0
	};
}
