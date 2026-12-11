#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AUTOCOMPLETEDROPDOWNATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x88F8AC0)

inline static constexpr unsigned int AutoCompleteDropdownAttribute_TypeDefinitionIndex = 19685;

class AutoCompleteDropdownAttribute : public ::System::Attribute
{
public:
	::System::String* sourceName; // 0x10

	::System::Void _ctor(::System::String* BB30DD6CC0793970)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AUTOCOMPLETEDROPDOWNATTRIBUTE__CTOR_OFFSET))(this, BB30DD6CC0793970);
	}
};
