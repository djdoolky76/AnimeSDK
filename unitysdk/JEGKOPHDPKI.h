#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define JEGKOPHDPKI__CTOR_OFFSET UNITYSDK_OFFSET(0x20C183E0)

inline static constexpr unsigned int JEGKOPHDPKI_TypeDefinitionIndex = 99214;

class JEGKOPHDPKI : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 IJMBMHJCKJG; // 0x20
	::System::UInt32 KELFELBKMCC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGKOPHDPKI__CTOR_OFFSET))(this);
	}
};
