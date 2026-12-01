#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_PAMMBFIEBEM_BPPAOLLLHOP_OFFSET UNITYSDK_OFFSET(0x188CBAB0)
#define HKLGMDKJBJG_PAMMBFIEBEM_JHJHJHHFOMC_OFFSET UNITYSDK_OFFSET(0x188CBAA0)
#define HKLGMDKJBJG_PAMMBFIEBEM__CTOR_OFFSET UNITYSDK_OFFSET(0x188CBA90)

inline static constexpr unsigned int HKLGMDKJBJG_PAMMBFIEBEM_TypeDefinitionIndex = 90832;

class HKLGMDKJBJG_PAMMBFIEBEM : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAMMBFIEBEM__CTOR_OFFSET))(this);
	}

	::System::Void JHJHJHHFOMC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAMMBFIEBEM_JHJHJHHFOMC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void BPPAOLLLHOP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAMMBFIEBEM_BPPAOLLLHOP_OFFSET))(this, CEJDBPLDPBK);
	}
};
