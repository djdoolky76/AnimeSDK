#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/SafeHandle.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x147B80F0)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x147B8100)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x147B6900)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeBrotliDecoderHandle_TypeDefinitionIndex = 61683;

	class SafeBrotliDecoderHandle : public ::System::Runtime::InteropServices::SafeHandle
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE_GET_ISINVALID_OFFSET))(this);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEBROTLIDECODERHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
