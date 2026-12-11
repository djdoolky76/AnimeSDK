#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_ACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14358410)
#define SYSTEM_ACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14358420)

namespace System
{
	inline static constexpr unsigned int Action_TypeDefinitionIndex = 43091;

	class Action : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_ACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ACTION_INVOKE_OFFSET))(this);
		}
	};
}
