#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD600AA0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER___C__DISPLAYCLASS0_0__RUN_B__0_OFFSET UNITYSDK_OFFSET(0xD600AB0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRunner___c__DisplayClass0_0_TypeDefinitionIndex = 41336;

	class AsyncRunner___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action* action; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Object* _Run_b__0()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER___C__DISPLAYCLASS0_0__RUN_B__0_OFFSET))(this);
		}
	};
}
