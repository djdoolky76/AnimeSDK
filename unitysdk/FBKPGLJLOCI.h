#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define FBKPGLJLOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7AFB0)

inline static constexpr unsigned int FBKPGLJLOCI_TypeDefinitionIndex = 98178;

class FBKPGLJLOCI : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 LODGKPNOLLI; // 0x10
	::System::UInt32 LNKIKNNOIMM; // 0x14
	::System::Int32 EDLHIBBHHIK; // 0x18
	::System::UInt32 CPODGBJINKA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKPGLJLOCI__CTOR_OFFSET))(this);
	}
};
