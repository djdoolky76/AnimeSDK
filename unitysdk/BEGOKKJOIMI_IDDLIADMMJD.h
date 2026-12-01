#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BEGOKKJOIMI_IDDLIADMMJD_OEDGHJLIIIJ_OFFSET UNITYSDK_OFFSET(0x141FCC60)
#define BEGOKKJOIMI_IDDLIADMMJD__CTOR_OFFSET UNITYSDK_OFFSET(0x141FCC50)

inline static constexpr unsigned int BEGOKKJOIMI_IDDLIADMMJD_TypeDefinitionIndex = 59898;

class BEGOKKJOIMI_IDDLIADMMJD : public ::System::Object
{
public:
	::System::Int32 IAJFPEKEBGC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_IDDLIADMMJD__CTOR_OFFSET))(this);
	}

	::System::Void OEDGHJLIIIJ(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_IDDLIADMMJD_OEDGHJLIIIJ_OFFSET))(this, MGGDCJKMBEP);
	}
};
