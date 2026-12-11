#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AEEF35A3A29101F9_A8FAB558514F8B94_OFFSET UNITYSDK_OFFSET(0xBEDC1A0)
#define AEEF35A3A29101F9__CTOR_OFFSET UNITYSDK_OFFSET(0xBEDC1B0)

inline static constexpr unsigned int AEEF35A3A29101F9_TypeDefinitionIndex = 11107;

class AEEF35A3A29101F9 : public ::System::Attribute
{
public:
	::System::String* A323EF69D28AA7AF; // 0x10

	::System::Void _ctor(::System::String* B567E1A4402CEBB9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AEEF35A3A29101F9__CTOR_OFFSET))(this, B567E1A4402CEBB9);
	}

	::System::String* A8FAB558514F8B94()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEEF35A3A29101F9_A8FAB558514F8B94_OFFSET))(this);
	}
};
