#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIBIBEECLOI.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define EKFAFMNMJFG_IPOGAKIMFAK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EKFAFMNMJFG_KJCACKGPKJB_OFFSET UNITYSDK_OFFSET(0x81C3C0)
#define EKFAFMNMJFG__CTOR_OFFSET UNITYSDK_OFFSET(0x38E300)

inline static constexpr unsigned int EKFAFMNMJFG_TypeDefinitionIndex = 50799;

struct alignas(8) EKFAFMNMJFG
{
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10
	::FIBIBEECLOI ODFDLDNHHOP; // 0x18

	::System::Void _ctor(::FIBIBEECLOI GCCAJHJKKJI, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::FIBIBEECLOI, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EKFAFMNMJFG__CTOR_OFFSET))(this, GCCAJHJKKJI, GKLLGGAELNG);
	}

	::System::Double KJCACKGPKJB(::System::Double LHPBAGCFALE, ::System::Double HNADDAHLIFJ)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + EKFAFMNMJFG_KJCACKGPKJB_OFFSET))(this, LHPBAGCFALE, HNADDAHLIFJ);
	}

	::System::Boolean IPOGAKIMFAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFAFMNMJFG_IPOGAKIMFAK_OFFSET))(this);
	}
};
