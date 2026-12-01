#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define CHHONEMMNOF_IFGJMMJPONC_IBAHBENIACE_OFFSET UNITYSDK_OFFSET(0x12970690)
#define CHHONEMMNOF_IFGJMMJPONC__CTOR_OFFSET UNITYSDK_OFFSET(0x12970680)

inline static constexpr unsigned int CHHONEMMNOF_IFGJMMJPONC_TypeDefinitionIndex = 95469;

class CHHONEMMNOF_IFGJMMJPONC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BBBOMGOOBHP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHONEMMNOF_IFGJMMJPONC__CTOR_OFFSET))(this);
	}

	::System::Boolean IBAHBENIACE(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CHHONEMMNOF_IFGJMMJPONC_IBAHBENIACE_OFFSET))(this, MGGDCJKMBEP);
	}
};
