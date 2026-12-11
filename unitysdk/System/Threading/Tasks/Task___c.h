#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Threading { class TimerCallback; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { class Task_ContingentProperties; }

#define SYSTEM_THREADING_TASKS_TASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143AD100)
#define SYSTEM_THREADING_TASKS_TASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143AD120)
#define SYSTEM_THREADING_TASKS_TASK___C__DELAY_B__247_0_OFFSET UNITYSDK_OFFSET(0x143AD130)
#define SYSTEM_THREADING_TASKS_TASK___C__DELAY_B__247_1_OFFSET UNITYSDK_OFFSET(0x143AD190)
#define SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_0_OFFSET UNITYSDK_OFFSET(0x143AD1F0)
#define SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_1_OFFSET UNITYSDK_OFFSET(0x143AD210)
#define SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_2_OFFSET UNITYSDK_OFFSET(0x143AD230)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task___c_TypeDefinitionIndex = 43298;

	class Task___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet___9__247_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Task___c_TypeDefinitionIndex)->GetStaticField(0x2CF38, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Task___c_TypeDefinitionIndex)->GetStaticField(0x2CF40, 2);
		}
		static ::System::Threading::TimerCallback** StaticGet___9__247_1()
		{
			return (::System::Threading::TimerCallback**)Il2CppClass::FromTypeDefinitionIndex(Task___c_TypeDefinitionIndex)->GetStaticField(0x2CF48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C__CTOR_OFFSET))(this);
		}

		::System::Void _Delay_b__247_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C__DELAY_B__247_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void _Delay_b__247_1(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C__DELAY_B__247_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Threading::Tasks::Task_ContingentProperties* __cctor_b__271_0()
		{
			return ((::System::Threading::Tasks::Task_ContingentProperties*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_0_OFFSET))(this);
		}

		::System::Boolean __cctor_b__271_1(::System::Threading::Tasks::Task* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_1_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean __cctor_b__271_2(::System::Object* A5926897FE7D5C48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK___C___CCTOR_B__271_2_OFFSET))(this, A5926897FE7D5C48);
		}
	};
}
