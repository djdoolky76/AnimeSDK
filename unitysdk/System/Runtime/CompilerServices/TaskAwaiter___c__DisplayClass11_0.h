#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143A0390)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER___C__DISPLAYCLASS11_0__OUTPUTWAITETWEVENTS_B__0_OFFSET UNITYSDK_OFFSET(0x143A06A0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int TaskAwaiter___c__DisplayClass11_0_TypeDefinitionIndex = 43269;

	class TaskAwaiter___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Threading::Tasks::Task* task; // 0x10
		::System::Action* continuation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _OutputWaitEtwEvents_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER___C__DISPLAYCLASS11_0__OUTPUTWAITETWEVENTS_B__0_OFFSET))(this);
		}
	};
}
