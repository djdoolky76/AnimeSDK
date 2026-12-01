#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLEDFEBHEMH.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class ICJNLBECLIJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ANFFLLIFBKL_EDJKLGKEPIH_LGMPEJIEOMO_OFFSET UNITYSDK_OFFSET(0x15B19B80)
#define ANFFLLIFBKL_EDJKLGKEPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B19B70)

inline static constexpr unsigned int ANFFLLIFBKL_EDJKLGKEPIH_TypeDefinitionIndex = 87841;

class ANFFLLIFBKL_EDJKLGKEPIH : public ::System::Object
{
public:
	::ICJNLBECLIJ* DLKAOGKGIGH; // 0x10
	::MoleMole::Battle::Entity* MEAFEOAPDPC; // 0x18
	::MoleMole::Battle::Entity* JFPABADKBLK; // 0x20
	::CLEDFEBHEMH AGKCGMLIMDI; // 0x28
	::System::String* ENAONGLMABN; // 0x48
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x50
	::System::Int32 BFJCENDOFFG; // 0x58
	::System::Int32 CONKBHCHHIK; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EDJKLGKEPIH__CTOR_OFFSET))(this);
	}

	::System::Boolean LGMPEJIEOMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EDJKLGKEPIH_LGMPEJIEOMO_OFFSET))(this);
	}
};
