#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/SafeHandles/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x1416B360)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1416B390)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1416B320)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeFileHandle_TypeDefinitionIndex = 41833;

	class SafeFileHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid
	{
	public:
		::System::Void _ctor(::System::IntPtr B610A2CE935CE80E, ::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE__CTOR_OFFSET))(this, B610A2CE935CE80E, E3F51D99A663BC7B);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE__CTOR_1_OFFSET))(this);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEFILEHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
