#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_LJDGMKFPMNM_HMAOPCFOMMC_OFFSET UNITYSDK_OFFSET(0x183B6320)
#define LANHIGCEJEN_LJDGMKFPMNM_MIBDBKAGGLC_OFFSET UNITYSDK_OFFSET(0x183B6310)
#define LANHIGCEJEN_LJDGMKFPMNM__CTOR_OFFSET UNITYSDK_OFFSET(0x183B6300)

inline static constexpr unsigned int LANHIGCEJEN_LJDGMKFPMNM_TypeDefinitionIndex = 54203;

class LANHIGCEJEN_LJDGMKFPMNM : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LJDGMKFPMNM__CTOR_OFFSET))(this);
	}

	::System::Void MIBDBKAGGLC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LJDGMKFPMNM_MIBDBKAGGLC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HMAOPCFOMMC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LJDGMKFPMNM_HMAOPCFOMMC_OFFSET))(this, CEJDBPLDPBK);
	}
};
