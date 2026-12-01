#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LNAPBFNIPMF_HBJPIHLOGOC_ANDFPEBIMKF_OFFSET UNITYSDK_OFFSET(0x16821F90)
#define LNAPBFNIPMF_HBJPIHLOGOC_PJEMGMNNIPH_OFFSET UNITYSDK_OFFSET(0x16821FA0)
#define LNAPBFNIPMF_HBJPIHLOGOC__CTOR_OFFSET UNITYSDK_OFFSET(0x16821F80)

inline static constexpr unsigned int LNAPBFNIPMF_HBJPIHLOGOC_TypeDefinitionIndex = 42466;

class LNAPBFNIPMF_HBJPIHLOGOC : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_HBJPIHLOGOC__CTOR_OFFSET))(this);
	}

	::System::Void ANDFPEBIMKF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_HBJPIHLOGOC_ANDFPEBIMKF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PJEMGMNNIPH(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_HBJPIHLOGOC_PJEMGMNNIPH_OFFSET))(this, MKNHOOEHMHI);
	}
};
