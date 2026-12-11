#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LOCALE_GETTEXT_1_OFFSET UNITYSDK_OFFSET(0x142EB890)
#define LOCALE_GETTEXT_OFFSET UNITYSDK_OFFSET(0x14311700)

inline static constexpr unsigned int Locale_TypeDefinitionIndex = 42896;

class Locale : public ::System::Object
{
public:
	static ::System::String* GetText(::System::String* B7B44AD41048B76D, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOCALE_GETTEXT_OFFSET))(B7B44AD41048B76D, B16B01AD73B7A9C7);
	}

	static ::System::String* GetText_1(::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LOCALE_GETTEXT_1_OFFSET))(F07B6055D5A1CF3E);
	}
};
