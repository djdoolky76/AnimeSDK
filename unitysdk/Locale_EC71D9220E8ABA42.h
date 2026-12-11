#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LOCALE_EC71D9220E8ABA42_GETTEXT_1_OFFSET UNITYSDK_OFFSET(0x141175A0)
#define LOCALE_EC71D9220E8ABA42_GETTEXT_OFFSET UNITYSDK_OFFSET(0x1410D030)

inline static constexpr unsigned int Locale_EC71D9220E8ABA42_TypeDefinitionIndex = 58915;

class Locale_EC71D9220E8ABA42 : public ::System::Object
{
public:
	static ::System::String* GetText(::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LOCALE_EC71D9220E8ABA42_GETTEXT_OFFSET))(F07B6055D5A1CF3E);
	}

	static ::System::String* GetText_1(::System::String* B7B44AD41048B76D, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOCALE_EC71D9220E8ABA42_GETTEXT_1_OFFSET))(B7B44AD41048B76D, B16B01AD73B7A9C7);
	}
};
