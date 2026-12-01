#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define ODKIDALOJCF_AMGJIBKKDAN_AOBOMJPPHAN_OFFSET UNITYSDK_OFFSET(0x18A7A9E0)
#define ODKIDALOJCF_AMGJIBKKDAN_MJDCCPPOKKO_OFFSET UNITYSDK_OFFSET(0x18A7A9F0)
#define ODKIDALOJCF_AMGJIBKKDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7A9D0)

inline static constexpr unsigned int ODKIDALOJCF_AMGJIBKKDAN_TypeDefinitionIndex = 93611;

class ODKIDALOJCF_AMGJIBKKDAN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKIDALOJCF_AMGJIBKKDAN__CTOR_OFFSET))(this);
	}

	::System::Void AOBOMJPPHAN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ODKIDALOJCF_AMGJIBKKDAN_AOBOMJPPHAN_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void MJDCCPPOKKO(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + ODKIDALOJCF_AMGJIBKKDAN_MJDCCPPOKKO_OFFSET))(this, KGJJFADDCOI);
	}
};
