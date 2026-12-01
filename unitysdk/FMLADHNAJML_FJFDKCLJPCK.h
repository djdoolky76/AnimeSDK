#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_FJFDKCLJPCK_GAKALFPOHHK_OFFSET UNITYSDK_OFFSET(0x13879CA0)
#define FMLADHNAJML_FJFDKCLJPCK_JCEGBHFIGHB_OFFSET UNITYSDK_OFFSET(0x13879C90)
#define FMLADHNAJML_FJFDKCLJPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x13879C80)

inline static constexpr unsigned int FMLADHNAJML_FJFDKCLJPCK_TypeDefinitionIndex = 90629;

class FMLADHNAJML_FJFDKCLJPCK : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_FJFDKCLJPCK__CTOR_OFFSET))(this);
	}

	::System::Void JCEGBHFIGHB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_FJFDKCLJPCK_JCEGBHFIGHB_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GAKALFPOHHK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_FJFDKCLJPCK_GAKALFPOHHK_OFFSET))(this, CEJDBPLDPBK);
	}
};
