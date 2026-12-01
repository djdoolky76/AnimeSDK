#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_LCLHHPENLNF_ACGAIDDHCNA_OFFSET UNITYSDK_OFFSET(0x17E989E0)
#define LANHIGCEJEN_LCLHHPENLNF_HKFDBDOFNLF_OFFSET UNITYSDK_OFFSET(0x17E989F0)
#define LANHIGCEJEN_LCLHHPENLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E989D0)

inline static constexpr unsigned int LANHIGCEJEN_LCLHHPENLNF_TypeDefinitionIndex = 54204;

class LANHIGCEJEN_LCLHHPENLNF : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LCLHHPENLNF__CTOR_OFFSET))(this);
	}

	::System::Void ACGAIDDHCNA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LCLHHPENLNF_ACGAIDDHCNA_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HKFDBDOFNLF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LCLHHPENLNF_HKFDBDOFNLF_OFFSET))(this, CEJDBPLDPBK);
	}
};
