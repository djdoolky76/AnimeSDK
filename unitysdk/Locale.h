#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LOCALE_GETTEXT_1_OFFSET UNITYSDK_OFFSET(0x1EAB1D50)
#define LOCALE_GETTEXT_OFFSET UNITYSDK_OFFSET(0x1EAB1D40)
#define LOCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x1EAB1D30)

inline static constexpr unsigned int Locale_TypeDefinitionIndex = 1;

class Locale : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALE__CTOR_OFFSET))(this);
	}

	static ::System::String* GetText(::System::String* msg)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LOCALE_GETTEXT_OFFSET))(msg);
	}

	static ::System::String* GetText_1(::System::String* fmt, ::Il2CppArray<::System::Object*>* args)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOCALE_GETTEXT_1_OFFSET))(fmt, args);
	}
};
