#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define AMJJFJPONLI_FKKKPBCECIK_OFFSET UNITYSDK_OFFSET(0x13710710)
#define AMJJFJPONLI_LBJBDCFIBCH_OFFSET UNITYSDK_OFFSET(0x13710700)
#define AMJJFJPONLI__CTOR_OFFSET UNITYSDK_OFFSET(0x137106F0)

inline static constexpr unsigned int AMJJFJPONLI_TypeDefinitionIndex = 59785;

class AMJJFJPONLI : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell _OEEBPIPCIDI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJFJPONLI__CTOR_OFFSET))(this);
	}

	::System::Void LBJBDCFIBCH(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + AMJJFJPONLI_LBJBDCFIBCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowCell FKKKPBCECIK()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJFJPONLI_FKKKPBCECIK_OFFSET))(this);
	}
};
