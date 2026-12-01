#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LNAPBFNIPMF_MOMLMOLADKA_DCEDBGDGIHM_OFFSET UNITYSDK_OFFSET(0x16562D80)
#define LNAPBFNIPMF_MOMLMOLADKA_HGJHCLKIPCK_OFFSET UNITYSDK_OFFSET(0x16562D90)
#define LNAPBFNIPMF_MOMLMOLADKA__CTOR_OFFSET UNITYSDK_OFFSET(0x16562D70)

inline static constexpr unsigned int LNAPBFNIPMF_MOMLMOLADKA_TypeDefinitionIndex = 42467;

class LNAPBFNIPMF_MOMLMOLADKA : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_MOMLMOLADKA__CTOR_OFFSET))(this);
	}

	::System::Void DCEDBGDGIHM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_MOMLMOLADKA_DCEDBGDGIHM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HGJHCLKIPCK(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_MOMLMOLADKA_HGJHCLKIPCK_OFFSET))(this, MKNHOOEHMHI);
	}
};
