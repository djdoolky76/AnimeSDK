#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_KDMCNKPOGHA_BIFIJEJJKBC_OFFSET UNITYSDK_OFFSET(0x1776E460)
#define FMLADHNAJML_KDMCNKPOGHA_PJPHGHLFBLB_OFFSET UNITYSDK_OFFSET(0x1776E450)
#define FMLADHNAJML_KDMCNKPOGHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1776E440)

inline static constexpr unsigned int FMLADHNAJML_KDMCNKPOGHA_TypeDefinitionIndex = 90628;

class FMLADHNAJML_KDMCNKPOGHA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_KDMCNKPOGHA__CTOR_OFFSET))(this);
	}

	::System::Void PJPHGHLFBLB(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_KDMCNKPOGHA_PJPHGHLFBLB_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void BIFIJEJJKBC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_KDMCNKPOGHA_BIFIJEJJKBC_OFFSET))(this, KGJJFADDCOI);
	}
};
