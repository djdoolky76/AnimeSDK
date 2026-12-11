#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/SafeHandles/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFELIBRARYHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x142A36C0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFELIBRARYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x142A36A0)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeLibraryHandle_TypeDefinitionIndex = 42659;

	class SafeLibraryHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFELIBRARYHANDLE__CTOR_OFFSET))(this);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFELIBRARYHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
