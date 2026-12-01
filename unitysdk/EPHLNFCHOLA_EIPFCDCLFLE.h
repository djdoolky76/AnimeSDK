#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPHLNFCHOLA_LIEHDAGGEMM;

#define EPHLNFCHOLA_EIPFCDCLFLE_BHHPEPPDCJM_OFFSET UNITYSDK_OFFSET(0x16D5FB20)
#define EPHLNFCHOLA_EIPFCDCLFLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5FB10)

inline static constexpr unsigned int EPHLNFCHOLA_EIPFCDCLFLE_TypeDefinitionIndex = 63212;

class EPHLNFCHOLA_EIPFCDCLFLE : public ::System::Object
{
public:
	::System::Int32 CFBMAOLDMPJ; // 0x10
	::System::UInt32 GNBJPOGNFIF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHLNFCHOLA_EIPFCDCLFLE__CTOR_OFFSET))(this);
	}

	::System::Boolean BHHPEPPDCJM(::EPHLNFCHOLA_LIEHDAGGEMM* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPHLNFCHOLA_LIEHDAGGEMM*))((::PBYTE)hIl2Cpp + EPHLNFCHOLA_EIPFCDCLFLE_BHHPEPPDCJM_OFFSET))(this, NLIGAOIEMNM);
	}
};
