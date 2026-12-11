#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142A7C80)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142A7CA0)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C___CCTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0x142A7CB0)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ThreadPoolTaskScheduler___c_TypeDefinitionIndex = 42672;

	class ThreadPoolTaskScheduler___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ThreadPoolTaskScheduler___c_TypeDefinitionIndex)->GetStaticField(0x2C9B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__10_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER___C___CCTOR_B__10_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
