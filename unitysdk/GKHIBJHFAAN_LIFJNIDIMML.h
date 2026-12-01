#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GKHIBJHFAAN_LIFJNIDIMML__CTOR_OFFSET UNITYSDK_OFFSET(0x77F210)

inline static constexpr unsigned int GKHIBJHFAAN_LIFJNIDIMML_TypeDefinitionIndex = 50776;

struct alignas(4) GKHIBJHFAAN_LIFJNIDIMML
{
	::System::Int64 KMEBFDFHOOJ; // 0x10
	::System::UInt32 PLHKIHGEIMG; // 0x18
	::System::Boolean EILHDJODPNH; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 EIJLFALHGBG; // 0x20

	::System::Void _ctor(::System::Int64 DKOMCBNHPGK, ::System::UInt32 BODMIDBDAPD, ::System::Boolean IKHNBCKBPPF, ::System::UInt32 JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_LIFJNIDIMML__CTOR_OFFSET))(this, DKOMCBNHPGK, BODMIDBDAPD, IKHNBCKBPPF, JAOJEDCCMND);
	}
};
