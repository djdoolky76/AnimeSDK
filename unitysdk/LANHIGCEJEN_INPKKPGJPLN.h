#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_INPKKPGJPLN_KKCPELCPGOL_OFFSET UNITYSDK_OFFSET(0x19758680)
#define LANHIGCEJEN_INPKKPGJPLN_PELDBDJCKPI_OFFSET UNITYSDK_OFFSET(0x19758690)
#define LANHIGCEJEN_INPKKPGJPLN__CTOR_OFFSET UNITYSDK_OFFSET(0x19758670)

inline static constexpr unsigned int LANHIGCEJEN_INPKKPGJPLN_TypeDefinitionIndex = 54226;

class LANHIGCEJEN_INPKKPGJPLN : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_INPKKPGJPLN__CTOR_OFFSET))(this);
	}

	::System::Void KKCPELCPGOL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_INPKKPGJPLN_KKCPELCPGOL_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PELDBDJCKPI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_INPKKPGJPLN_PELDBDJCKPI_OFFSET))(this, CEJDBPLDPBK);
	}
};
