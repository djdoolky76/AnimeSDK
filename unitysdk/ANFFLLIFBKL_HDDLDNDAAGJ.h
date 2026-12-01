#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLEDFEBHEMH.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ANFFLLIFBKL_HDDLDNDAAGJ_KDKHBNHAEAH_OFFSET UNITYSDK_OFFSET(0x15194270)
#define ANFFLLIFBKL_HDDLDNDAAGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15194260)

inline static constexpr unsigned int ANFFLLIFBKL_HDDLDNDAAGJ_TypeDefinitionIndex = 87834;

class ANFFLLIFBKL_HDDLDNDAAGJ : public ::System::Object
{
public:
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x10
	::System::String* ENAONGLMABN; // 0x18
	::CLEDFEBHEMH AGKCGMLIMDI; // 0x20
	::MoleMole::Battle::Entity* JFPABADKBLK; // 0x40
	::System::Int32 CONKBHCHHIK; // 0x48
	::System::Int32 BFJCENDOFFG; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_HDDLDNDAAGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean KDKHBNHAEAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_HDDLDNDAAGJ_KDKHBNHAEAH_OFFSET))(this);
	}
};
