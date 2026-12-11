#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::IO { class FileSystemEventArgs; }

#define SYSTEM_IO_FILESYSTEMEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A27BF0)
#define SYSTEM_IO_FILESYSTEMEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A27C00)

namespace System::IO
{
	inline static constexpr unsigned int FileSystemEventHandler_TypeDefinitionIndex = 49999;

	class FileSystemEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::IO::FileSystemEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IO::FileSystemEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
