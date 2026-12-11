#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AssemblyLoadEventArgs; }
namespace System { class Object; }

#define SYSTEM_ASSEMBLYLOADEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x142C8750)
#define SYSTEM_ASSEMBLYLOADEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x142C8760)

namespace System
{
	inline static constexpr unsigned int AssemblyLoadEventHandler_TypeDefinitionIndex = 42730;

	class AssemblyLoadEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_ASSEMBLYLOADEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::AssemblyLoadEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::AssemblyLoadEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_ASSEMBLYLOADEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}
	};
}
