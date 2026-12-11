#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class ResolveEventArgs; }
namespace System::Reflection { class Assembly; }

#define SYSTEM_RESOLVEEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1433AB70)
#define SYSTEM_RESOLVEEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1433AB80)

namespace System
{
	inline static constexpr unsigned int ResolveEventHandler_TypeDefinitionIndex = 43042;

	class ResolveEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RESOLVEEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Reflection::Assembly* Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::ResolveEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID, ::System::Object*, ::System::ResolveEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_RESOLVEEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}
	};
}
