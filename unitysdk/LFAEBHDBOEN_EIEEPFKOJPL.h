#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/NFKEEOEPAHL.h"
#include "unitysdk/System/Object.h"

class PJLHMJHMONI;

#define LFAEBHDBOEN_EIEEPFKOJPL_NLMKIJAAKCO_OFFSET UNITYSDK_OFFSET(0x1AFB5260)
#define LFAEBHDBOEN_EIEEPFKOJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFB5250)

inline static constexpr unsigned int LFAEBHDBOEN_EIEEPFKOJPL_TypeDefinitionIndex = 45599;

class LFAEBHDBOEN_EIEEPFKOJPL : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell CEDIHFHMAAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_EIEEPFKOJPL__CTOR_OFFSET))(this);
	}

	::NFKEEOEPAHL NLMKIJAAKCO(::PJLHMJHMONI* GFBDPKKHNEI)
	{
		return ((::NFKEEOEPAHL(*)(::PVOID, ::PJLHMJHMONI*))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_EIEEPFKOJPL_NLMKIJAAKCO_OFFSET))(this, GFBDPKKHNEI);
	}
};
