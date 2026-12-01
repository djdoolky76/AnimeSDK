#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNABHGPIKMH.h"
#include "unitysdk/OKMPBHOLPKI.h"

class MFMJJPPCBLI;

#define LGAHGNFDCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x177247C0)

inline static constexpr unsigned int LGAHGNFDCNB_TypeDefinitionIndex = 9301;

class LGAHGNFDCNB : public ::PNABHGPIKMH
{
public:
	::System::Int32 MCCECFGAEBE; // 0xF0
	::System::Int32 OFELLOIPIOE; // 0xF4

	::System::Void _ctor(::OKMPBHOLPKI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OKMPBHOLPKI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LGAHGNFDCNB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
