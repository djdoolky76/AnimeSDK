#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define DHDIINCBEJA_PHFEHDOIAEJ_OFFSET UNITYSDK_OFFSET(0x16FA9990)
#define DHDIINCBEJA__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA9980)

inline static constexpr unsigned int DHDIINCBEJA_TypeDefinitionIndex = 51425;

class DHDIINCBEJA : public ::System::Attribute
{
public:
	::System::String* _HBLCHNJKFMG_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* FIKEOPCCIEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHDIINCBEJA__CTOR_OFFSET))(this, FIKEOPCCIEO);
	}

	::System::String* PHFEHDOIAEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDIINCBEJA_PHFEHDOIAEJ_OFFSET))(this);
	}
};
