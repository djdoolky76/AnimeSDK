#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define IJIBHODNFCM__CTOR_OFFSET UNITYSDK_OFFSET(0x21170D50)

inline static constexpr unsigned int IJIBHODNFCM_TypeDefinitionIndex = 99294;

class IJIBHODNFCM : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 PNIBDLLBEFK; // 0x20
	::System::Int32 GFFMHPMPOKP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIBHODNFCM__CTOR_OFFSET))(this);
	}
};
