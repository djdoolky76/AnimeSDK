#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading::Tasks::Sources { class IValueTaskSource; }

#define SYSTEM_THREADING_TASKS_VALUETASK_VALUETASKSOURCEASTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x141BC810)
#define SYSTEM_THREADING_TASKS_VALUETASK_VALUETASKSOURCEASTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x141BC340)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ValueTask_ValueTaskSourceAsTask_TypeDefinitionIndex = 42023;

	class ValueTask_ValueTaskSourceAsTask
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet_s_completionAction()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ValueTask_ValueTaskSourceAsTask_TypeDefinitionIndex)->GetStaticField(0x2C578, 2);
		}
		::System::Threading::Tasks::Sources::IValueTaskSource* _source; // 0x50
		::System::Int16 _token; // 0x58

		::System::Void _ctor(::System::Threading::Tasks::Sources::IValueTaskSource* FF234AD3F764F6AB, ::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Sources::IValueTaskSource*, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_VALUETASKSOURCEASTASK__CTOR_OFFSET))(this, FF234AD3F764F6AB, A4C19CAA06F8B520);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_VALUETASKSOURCEASTASK__CCTOR_OFFSET))();
		}
	};
}
