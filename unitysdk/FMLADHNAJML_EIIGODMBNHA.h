#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FMLADHNAJML;
namespace System { class Action; }
namespace System { class String; }

#define FMLADHNAJML_EIIGODMBNHA_ALIFHLALLMM_OFFSET UNITYSDK_OFFSET(0x13BD6050)
#define FMLADHNAJML_EIIGODMBNHA_MEPGFCDDFGF_OFFSET UNITYSDK_OFFSET(0x13BD6060)
#define FMLADHNAJML_EIIGODMBNHA__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6040)

inline static constexpr unsigned int FMLADHNAJML_EIIGODMBNHA_TypeDefinitionIndex = 90626;

class FMLADHNAJML_EIIGODMBNHA : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::FMLADHNAJML* FNBOEMNMCMG; // 0x28
	::System::UInt32 BCIABHCLAOI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_EIIGODMBNHA__CTOR_OFFSET))(this);
	}

	::System::Void ALIFHLALLMM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_EIIGODMBNHA_ALIFHLALLMM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MEPGFCDDFGF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_EIIGODMBNHA_MEPGFCDDFGF_OFFSET))(this, CEJDBPLDPBK);
	}
};
