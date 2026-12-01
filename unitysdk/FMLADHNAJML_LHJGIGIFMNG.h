#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_LHJGIGIFMNG_EEMOLDNIDJM_OFFSET UNITYSDK_OFFSET(0x16753390)
#define FMLADHNAJML_LHJGIGIFMNG_GOJGMNJLGAO_OFFSET UNITYSDK_OFFSET(0x167533A0)
#define FMLADHNAJML_LHJGIGIFMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x16753380)

inline static constexpr unsigned int FMLADHNAJML_LHJGIGIFMNG_TypeDefinitionIndex = 90633;

class FMLADHNAJML_LHJGIGIFMNG : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_LHJGIGIFMNG__CTOR_OFFSET))(this);
	}

	::System::Void EEMOLDNIDJM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_LHJGIGIFMNG_EEMOLDNIDJM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GOJGMNJLGAO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_LHJGIGIFMNG_GOJGMNJLGAO_OFFSET))(this, CEJDBPLDPBK);
	}
};
