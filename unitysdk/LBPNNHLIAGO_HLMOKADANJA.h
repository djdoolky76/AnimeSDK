#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LBPNNHLIAGO;

#define LBPNNHLIAGO_HLMOKADANJA_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x180C0BE0)
#define LBPNNHLIAGO_HLMOKADANJA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x180C09B0)
#define LBPNNHLIAGO_HLMOKADANJA_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x180C0920)
#define LBPNNHLIAGO_HLMOKADANJA__CTOR_OFFSET UNITYSDK_OFFSET(0x180C0C20)

inline static constexpr unsigned int LBPNNHLIAGO_HLMOKADANJA_TypeDefinitionIndex = 75935;

class LBPNNHLIAGO_HLMOKADANJA : public ::System::Object
{
public:
	::System::Single CHECGDBPILI; // 0x10
	::System::Single EINGFLMDBPH; // 0x14
	::System::Boolean HPMFHJCFAHJ; // 0x18
	::System::Boolean BPLCFMJGEIH; // 0x19
	::System::Boolean FHEIIIHHEED; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_HLMOKADANJA__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::LBPNNHLIAGO* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::LBPNNHLIAGO*))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_HLMOKADANJA_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::LBPNNHLIAGO* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::LBPNNHLIAGO*))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_HLMOKADANJA_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_HLMOKADANJA_FBNEMGNHFCG_OFFSET))(this);
	}
};
