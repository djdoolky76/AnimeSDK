#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_DKMLBOEEGMG_JHHHBAMIKIN_OFFSET UNITYSDK_OFFSET(0x16A75550)
#define BGMLGNCIHOA_DKMLBOEEGMG_KPLMKNDBGFH_OFFSET UNITYSDK_OFFSET(0x16A75560)
#define BGMLGNCIHOA_DKMLBOEEGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x16A75540)

inline static constexpr unsigned int BGMLGNCIHOA_DKMLBOEEGMG_TypeDefinitionIndex = 79337;

class BGMLGNCIHOA_DKMLBOEEGMG : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_DKMLBOEEGMG__CTOR_OFFSET))(this);
	}

	::System::Void JHHHBAMIKIN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_DKMLBOEEGMG_JHHHBAMIKIN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KPLMKNDBGFH(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_DKMLBOEEGMG_KPLMKNDBGFH_OFFSET))(this, DLJMODDIHLD);
	}
};
