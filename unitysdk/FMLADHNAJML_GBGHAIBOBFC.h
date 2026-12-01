#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_GBGHAIBOBFC_MCMOBGOOMBO_OFFSET UNITYSDK_OFFSET(0x1776E430)
#define FMLADHNAJML_GBGHAIBOBFC_MIHJDNBENBA_OFFSET UNITYSDK_OFFSET(0x1776E420)
#define FMLADHNAJML_GBGHAIBOBFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1776E410)

inline static constexpr unsigned int FMLADHNAJML_GBGHAIBOBFC_TypeDefinitionIndex = 90636;

class FMLADHNAJML_GBGHAIBOBFC : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_GBGHAIBOBFC__CTOR_OFFSET))(this);
	}

	::System::Void MIHJDNBENBA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_GBGHAIBOBFC_MIHJDNBENBA_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MCMOBGOOMBO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_GBGHAIBOBFC_MCMOBGOOMBO_OFFSET))(this, CEJDBPLDPBK);
	}
};
