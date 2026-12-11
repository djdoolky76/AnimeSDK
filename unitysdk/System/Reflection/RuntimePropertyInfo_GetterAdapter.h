#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETTERADAPTER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1431B480)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETTERADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1431B360)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimePropertyInfo_GetterAdapter_TypeDefinitionIndex = 42964;

	class RuntimePropertyInfo_GetterAdapter : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETTERADAPTER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* Invoke(::System::Object* EDD16CB9D3165BD1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETTERADAPTER_INVOKE_OFFSET))(this, EDD16CB9D3165BD1);
		}
	};
}
