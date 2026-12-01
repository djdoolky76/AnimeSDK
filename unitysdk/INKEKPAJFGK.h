#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class FELDDGKOCEM;

#define INKEKPAJFGK_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x1639BD90)
#define INKEKPAJFGK_GFKFBBMFAJP_OFFSET UNITYSDK_OFFSET(0x1639BC90)

inline static constexpr unsigned int INKEKPAJFGK_TypeDefinitionIndex = 56272;

class INKEKPAJFGK : public ::System::Object
{
public:
	static ::System::Void GFKFBBMFAJP(::FELDDGKOCEM* MDGNKOIMIDJ, ::MoleMole::HollowChessboard::HollowChessboardUID CJDHHKACOIJ, ::MoleMole::HollowChessboard::HollowCell GKLGGEBEDOB)
	{
		return ((::System::Void(*)(::FELDDGKOCEM*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + INKEKPAJFGK_GFKFBBMFAJP_OFFSET))(MDGNKOIMIDJ, CJDHHKACOIJ, GKLGGEBEDOB);
	}

	static ::System::Void DPAAKEIEDBH(::FELDDGKOCEM* MDGNKOIMIDJ, ::MoleMole::HollowChessboard::HollowCell GKLGGEBEDOB)
	{
		return ((::System::Void(*)(::FELDDGKOCEM*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + INKEKPAJFGK_DPAAKEIEDBH_OFFSET))(MDGNKOIMIDJ, GKLGGEBEDOB);
	}
};
