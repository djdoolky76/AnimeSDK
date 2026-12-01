#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_PGDEKEKMJJM_FGDBPNELPLM_OFFSET UNITYSDK_OFFSET(0x1652A3D0)
#define LANHIGCEJEN_PGDEKEKMJJM_PHNFFINOBPG_OFFSET UNITYSDK_OFFSET(0x1652A3C0)
#define LANHIGCEJEN_PGDEKEKMJJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1652A3B0)

inline static constexpr unsigned int LANHIGCEJEN_PGDEKEKMJJM_TypeDefinitionIndex = 54222;

class LANHIGCEJEN_PGDEKEKMJJM : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PGDEKEKMJJM__CTOR_OFFSET))(this);
	}

	::System::Void PHNFFINOBPG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PGDEKEKMJJM_PHNFFINOBPG_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FGDBPNELPLM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PGDEKEKMJJM_FGDBPNELPLM_OFFSET))(this, CEJDBPLDPBK);
	}
};
