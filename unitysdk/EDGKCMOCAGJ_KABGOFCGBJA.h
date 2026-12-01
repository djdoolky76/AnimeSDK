#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TurnBattleEntityUnit; }
namespace MoleMole::Battle { class Entity; }

#define EDGKCMOCAGJ_KABGOFCGBJA_KDOECLJMPDH_OFFSET UNITYSDK_OFFSET(0x146755A0)
#define EDGKCMOCAGJ_KABGOFCGBJA__CTOR_OFFSET UNITYSDK_OFFSET(0x14675590)

inline static constexpr unsigned int EDGKCMOCAGJ_KABGOFCGBJA_TypeDefinitionIndex = 85073;

class EDGKCMOCAGJ_KABGOFCGBJA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BKMONKKMDHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_KABGOFCGBJA__CTOR_OFFSET))(this);
	}

	::System::Boolean KDOECLJMPDH(::MoleMole::TurnBattleEntityUnit* CGPFJEDKJNH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_KABGOFCGBJA_KDOECLJMPDH_OFFSET))(this, CGPFJEDKJNH);
	}
};
