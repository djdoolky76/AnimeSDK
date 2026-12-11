#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/SafeHandle.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x147B80E0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x147B7FE0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x147B6F30)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeBrotliEncoderHandle_TypeDefinitionIndex = 61681;

	class SafeBrotliEncoderHandle : public ::System::Runtime::InteropServices::SafeHandle
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE__CTOR_OFFSET))(this);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE_RELEASEHANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIENCODERHANDLE_GET_ISINVALID_OFFSET))(this);
		}
	};
}
