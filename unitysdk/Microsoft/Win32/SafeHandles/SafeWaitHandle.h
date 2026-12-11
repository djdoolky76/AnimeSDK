#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/SafeHandles/SafeHandleZeroOrMinusOneIsInvalid.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14246460)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14246480)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeWaitHandle_TypeDefinitionIndex = 42418;

	class SafeWaitHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid
	{
	public:
		::System::Void _ctor(::System::IntPtr BA8617D8DE396BCC, ::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE__CTOR_OFFSET))(this, BA8617D8DE396BCC, E3F51D99A663BC7B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEWAITHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
