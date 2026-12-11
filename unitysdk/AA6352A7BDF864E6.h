#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AA6352A7BDF864E6__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5210)

inline static constexpr unsigned int AA6352A7BDF864E6_TypeDefinitionIndex = 61168;

class AA6352A7BDF864E6 : public ::System::Attribute
{
public:
	::System::Void _ctor(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AA6352A7BDF864E6__CTOR_OFFSET))(this, A4976DFCF4542F84);
	}
};
