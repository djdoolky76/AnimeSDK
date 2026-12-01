#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define GOLBDBDODKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FB350)

inline static constexpr unsigned int GOLBDBDODKA_TypeDefinitionIndex = 98086;

class GOLBDBDODKA : public ::LNDMHMPEIBC
{
public:
	::System::Single JIKNLBAOJIL; // 0x20
	::System::Single CLNKAKKJGIA; // 0x24
	::System::Int32 MMGJEAGAGFI; // 0x28
	::System::Single NOIBMFMJHLC; // 0x2C
	::System::Single JMOGHKHDPCP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLBDBDODKA__CTOR_OFFSET))(this);
	}
};
