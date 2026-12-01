#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_HCMAEJDDBOL_GPDIGCLJJNB_OFFSET UNITYSDK_OFFSET(0x184F5500)
#define FMLADHNAJML_HCMAEJDDBOL_JPKMPIKGEFG_OFFSET UNITYSDK_OFFSET(0x184F54F0)
#define FMLADHNAJML_HCMAEJDDBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x184F54E0)

inline static constexpr unsigned int FMLADHNAJML_HCMAEJDDBOL_TypeDefinitionIndex = 90627;

class FMLADHNAJML_HCMAEJDDBOL : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_HCMAEJDDBOL__CTOR_OFFSET))(this);
	}

	::System::Void JPKMPIKGEFG(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_HCMAEJDDBOL_JPKMPIKGEFG_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void GPDIGCLJJNB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_HCMAEJDDBOL_GPDIGCLJJNB_OFFSET))(this, CEJDBPLDPBK);
	}
};
