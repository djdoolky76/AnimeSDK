#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_JJGGINNHKJB_GAKALFPOHHK_OFFSET UNITYSDK_OFFSET(0x1574F410)
#define FMLADHNAJML_JJGGINNHKJB_JCEGBHFIGHB_OFFSET UNITYSDK_OFFSET(0x1574F400)
#define FMLADHNAJML_JJGGINNHKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1574F3F0)

inline static constexpr unsigned int FMLADHNAJML_JJGGINNHKJB_TypeDefinitionIndex = 90630;

class FMLADHNAJML_JJGGINNHKJB : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_JJGGINNHKJB__CTOR_OFFSET))(this);
	}

	::System::Void JCEGBHFIGHB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_JJGGINNHKJB_JCEGBHFIGHB_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GAKALFPOHHK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_JJGGINNHKJB_GAKALFPOHHK_OFFSET))(this, CEJDBPLDPBK);
	}
};
