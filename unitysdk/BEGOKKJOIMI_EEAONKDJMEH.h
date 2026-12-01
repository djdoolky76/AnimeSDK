#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BEGOKKJOIMI_EEAONKDJMEH_LAHKMELAIJA_OFFSET UNITYSDK_OFFSET(0x141FCBE0)
#define BEGOKKJOIMI_EEAONKDJMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x141FCBD0)

inline static constexpr unsigned int BEGOKKJOIMI_EEAONKDJMEH_TypeDefinitionIndex = 59900;

class BEGOKKJOIMI_EEAONKDJMEH : public ::System::Object
{
public:
	::System::Int32 AHIMGFFIFBF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_EEAONKDJMEH__CTOR_OFFSET))(this);
	}

	::System::Void LAHKMELAIJA(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_EEAONKDJMEH_LAHKMELAIJA_OFFSET))(this, MGGDCJKMBEP);
	}
};
