#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJBAOIACKMD.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define NJFCEKPGDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F80A940)

inline static constexpr unsigned int NJFCEKPGDCO_TypeDefinitionIndex = 98763;

class NJFCEKPGDCO : public ::LNDMHMPEIBC
{
public:
	::IJBAOIACKMD FCHGCOHPANN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFCEKPGDCO__CTOR_OFFSET))(this);
	}
};
