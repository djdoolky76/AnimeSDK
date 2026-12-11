#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }

#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_EXCEPTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x142D7DC0)
#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_ISTERMINATING_OFFSET UNITYSDK_OFFSET(0x142D7DD0)
#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x142D7DE0)

namespace System
{
	inline static constexpr unsigned int UnhandledExceptionEventArgs_TypeDefinitionIndex = 42772;

	class UnhandledExceptionEventArgs : public ::System::EventArgs
	{
	public:
		::System::Object* _exception; // 0x10
		::System::Boolean _isTerminating; // 0x18

		::System::Void _ctor(::System::Object* E0E1EC7099D70548, ::System::Boolean B4E10A81D24040B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS__CTOR_OFFSET))(this, E0E1EC7099D70548, B4E10A81D24040B3);
		}

		::System::Object* get_ExceptionObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_EXCEPTIONOBJECT_OFFSET))(this);
		}

		::System::Boolean get_IsTerminating()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_ISTERMINATING_OFFSET))(this);
		}
	};
}
