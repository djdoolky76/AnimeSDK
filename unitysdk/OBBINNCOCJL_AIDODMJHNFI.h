#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_AIDODMJHNFI_EJKDECLDKBK_OFFSET UNITYSDK_OFFSET(0x12067920)
#define OBBINNCOCJL_AIDODMJHNFI_NIJLKOLECDO_OFFSET UNITYSDK_OFFSET(0x12067990)
#define OBBINNCOCJL_AIDODMJHNFI__CTOR_OFFSET UNITYSDK_OFFSET(0x12067910)

inline static constexpr unsigned int OBBINNCOCJL_AIDODMJHNFI_TypeDefinitionIndex = 89938;

class OBBINNCOCJL_AIDODMJHNFI : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_AIDODMJHNFI__CTOR_OFFSET))(this);
	}

	::System::Void EJKDECLDKBK(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_AIDODMJHNFI_EJKDECLDKBK_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void NIJLKOLECDO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_AIDODMJHNFI_NIJLKOLECDO_OFFSET))(this, OOFOCBNMLHG);
	}
};
