#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MICROSOFT_WIN32_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x142004D0)
#define MICROSOFT_WIN32_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14200490)
#define MICROSOFT_WIN32_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14200450)
#define MICROSOFT_WIN32_THROWHELPER_THROWSECURITYEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14200410)

namespace Microsoft::Win32
{
	inline static constexpr unsigned int ThrowHelper_TypeDefinitionIndex = 42197;

	class ThrowHelper : public ::System::Object
	{
	public:
		static ::System::Void ThrowSecurityException(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_THROWHELPER_THROWSECURITYEXCEPTION_OFFSET))(F07B6055D5A1CF3E);
		}

		static ::System::Void ThrowObjectDisposedException(::System::String* FE148A3318671805, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET))(FE148A3318671805, F07B6055D5A1CF3E);
		}

		static ::System::Void ThrowArgumentNullException(::System::String* E046539631C5549F)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET))(E046539631C5549F);
		}

		static ::System::Void ThrowArgumentException(::System::String* F07B6055D5A1CF3E, ::System::String* E046539631C5549F)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET))(F07B6055D5A1CF3E, E046539631C5549F);
		}
	};
}
