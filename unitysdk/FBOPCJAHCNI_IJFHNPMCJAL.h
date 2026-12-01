#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define FBOPCJAHCNI_IJFHNPMCJAL_AOBOMJPPHAN_OFFSET UNITYSDK_OFFSET(0x1571ACA0)
#define FBOPCJAHCNI_IJFHNPMCJAL_MJDCCPPOKKO_OFFSET UNITYSDK_OFFSET(0x1571AC90)
#define FBOPCJAHCNI_IJFHNPMCJAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1571AC80)

inline static constexpr unsigned int FBOPCJAHCNI_IJFHNPMCJAL_TypeDefinitionIndex = 87377;

class FBOPCJAHCNI_IJFHNPMCJAL : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_IJFHNPMCJAL__CTOR_OFFSET))(this);
	}

	::System::Void MJDCCPPOKKO(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_IJFHNPMCJAL_MJDCCPPOKKO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AOBOMJPPHAN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_IJFHNPMCJAL_AOBOMJPPHAN_OFFSET))(this, DLJMODDIHLD);
	}
};
