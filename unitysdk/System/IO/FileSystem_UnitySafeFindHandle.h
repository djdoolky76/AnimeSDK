#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/SafeHandles/SafeFindHandle.h"

#define SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x141F7F10)
#define SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x141F7EF0)
#define SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x141F7F00)
#define SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x141F7760)

namespace System::IO
{
	inline static constexpr unsigned int FileSystem_UnitySafeFindHandle_TypeDefinitionIndex = 42152;

	class FileSystem_UnitySafeFindHandle : public ::Microsoft::Win32::SafeHandles::SafeFindHandle
	{
	public:
		::System::IntPtr m_Handle; // 0x20

		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::IntPtr get_Handle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_GET_HANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_GET_ISINVALID_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEM_UNITYSAFEFINDHANDLE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
