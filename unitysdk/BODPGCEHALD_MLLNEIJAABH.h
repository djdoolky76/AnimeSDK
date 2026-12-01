#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_MLLNEIJAABH_CHJEJDEKDBL_OFFSET UNITYSDK_OFFSET(0x1847E1A0)
#define BODPGCEHALD_MLLNEIJAABH_GDMLNOPEGFC_OFFSET UNITYSDK_OFFSET(0x1847E290)
#define BODPGCEHALD_MLLNEIJAABH__CTOR_OFFSET UNITYSDK_OFFSET(0x1847E190)

inline static constexpr unsigned int BODPGCEHALD_MLLNEIJAABH_TypeDefinitionIndex = 54531;

class BODPGCEHALD_MLLNEIJAABH : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_MLLNEIJAABH__CTOR_OFFSET))(this);
	}

	::System::Void CHJEJDEKDBL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_MLLNEIJAABH_CHJEJDEKDBL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GDMLNOPEGFC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_MLLNEIJAABH_GDMLNOPEGFC_OFFSET))(this, OOFOCBNMLHG);
	}
};
