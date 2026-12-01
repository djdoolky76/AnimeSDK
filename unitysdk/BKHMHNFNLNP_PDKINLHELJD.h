#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class GPEMGEKCKED;

#define BKHMHNFNLNP_PDKINLHELJD_FHDMBBFEIKI_OFFSET UNITYSDK_OFFSET(0x17FE1710)
#define BKHMHNFNLNP_PDKINLHELJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE1700)

inline static constexpr unsigned int BKHMHNFNLNP_PDKINLHELJD_TypeDefinitionIndex = 94406;

class BKHMHNFNLNP_PDKINLHELJD : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell FCAJAEGOOKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_PDKINLHELJD__CTOR_OFFSET))(this);
	}

	::System::Boolean FHDMBBFEIKI(::GPEMGEKCKED* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::GPEMGEKCKED*))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_PDKINLHELJD_FHDMBBFEIKI_OFFSET))(this, FCHGCOHPANN);
	}
};
