#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/SafeHandle.h"

#define MICROSOFT_WIN32_SAFEHANDLES_SAFEHANDLEMINUSONEISINVALID_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x141F0530)
#define MICROSOFT_WIN32_SAFEHANDLES_SAFEHANDLEMINUSONEISINVALID__CTOR_OFFSET UNITYSDK_OFFSET(0x141F04F0)

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeHandleMinusOneIsInvalid_TypeDefinitionIndex = 42134;

	class SafeHandleMinusOneIsInvalid : public ::System::Runtime::InteropServices::SafeHandle
	{
	public:
		::System::Void _ctor(::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEHANDLEMINUSONEISINVALID__CTOR_OFFSET))(this, E3F51D99A663BC7B);
		}

		::System::Boolean get_IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_SAFEHANDLES_SAFEHANDLEMINUSONEISINVALID_GET_ISINVALID_OFFSET))(this);
		}
	};
}
