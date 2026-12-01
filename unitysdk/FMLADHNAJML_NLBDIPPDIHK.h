#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_NLBDIPPDIHK_EEMOLDNIDJM_OFFSET UNITYSDK_OFFSET(0x1BFD2AF0)
#define FMLADHNAJML_NLBDIPPDIHK_GOJGMNJLGAO_OFFSET UNITYSDK_OFFSET(0x1BFD2AE0)
#define FMLADHNAJML_NLBDIPPDIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD2AD0)

inline static constexpr unsigned int FMLADHNAJML_NLBDIPPDIHK_TypeDefinitionIndex = 90623;

class FMLADHNAJML_NLBDIPPDIHK : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_NLBDIPPDIHK__CTOR_OFFSET))(this);
	}

	::System::Void GOJGMNJLGAO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NLBDIPPDIHK_GOJGMNJLGAO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void EEMOLDNIDJM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NLBDIPPDIHK_EEMOLDNIDJM_OFFSET))(this, CEJDBPLDPBK);
	}
};
