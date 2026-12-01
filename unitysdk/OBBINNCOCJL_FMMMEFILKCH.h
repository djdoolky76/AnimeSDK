#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_FMMMEFILKCH_BLDGDIIEFFG_OFFSET UNITYSDK_OFFSET(0x14133B50)
#define OBBINNCOCJL_FMMMEFILKCH_MPMPEPICDJG_OFFSET UNITYSDK_OFFSET(0x14133A20)
#define OBBINNCOCJL_FMMMEFILKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14133A10)

inline static constexpr unsigned int OBBINNCOCJL_FMMMEFILKCH_TypeDefinitionIndex = 89939;

class OBBINNCOCJL_FMMMEFILKCH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_FMMMEFILKCH__CTOR_OFFSET))(this);
	}

	::System::Void MPMPEPICDJG(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_FMMMEFILKCH_MPMPEPICDJG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void BLDGDIIEFFG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_FMMMEFILKCH_BLDGDIIEFFG_OFFSET))(this, OOFOCBNMLHG);
	}
};
