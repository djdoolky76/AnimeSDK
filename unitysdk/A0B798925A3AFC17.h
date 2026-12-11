#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A0B798925A3AFC17_A8FAB558514F8B94_OFFSET UNITYSDK_OFFSET(0xCF6B970)
#define A0B798925A3AFC17__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6B980)

inline static constexpr unsigned int A0B798925A3AFC17_TypeDefinitionIndex = 16943;

class A0B798925A3AFC17 : public ::System::Attribute
{
public:
	::System::String* A323EF69D28AA7AF; // 0x10

	::System::Void _ctor(::System::String* B567E1A4402CEBB9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A0B798925A3AFC17__CTOR_OFFSET))(this, B567E1A4402CEBB9);
	}

	::System::String* A8FAB558514F8B94()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B798925A3AFC17_A8FAB558514F8B94_OFFSET))(this);
	}
};
