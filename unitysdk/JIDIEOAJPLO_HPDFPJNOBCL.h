#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO;
namespace MoleMole { class MonoBuffIcon; }
namespace System { class Action; }

#define JIDIEOAJPLO_HPDFPJNOBCL_EGDKNDMGCDP_OFFSET UNITYSDK_OFFSET(0x1A0A0F00)
#define JIDIEOAJPLO_HPDFPJNOBCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A0EF0)

inline static constexpr unsigned int JIDIEOAJPLO_HPDFPJNOBCL_TypeDefinitionIndex = 82795;

class JIDIEOAJPLO_HPDFPJNOBCL : public ::System::Object
{
public:
	::JIDIEOAJPLO* FNBOEMNMCMG; // 0x10
	::MoleMole::MonoBuffIcon* DJCJLJNPCMH; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::System::Int32 BONJPKKOKFK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_HPDFPJNOBCL__CTOR_OFFSET))(this);
	}

	::System::Void EGDKNDMGCDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_HPDFPJNOBCL_EGDKNDMGCDP_OFFSET))(this);
	}
};
