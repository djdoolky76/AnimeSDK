#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class IBGNMDEOPIH;

#define IBGNMDEOPIH_CLCDFFDGGKD_EKAFLPNOCHO_OFFSET UNITYSDK_OFFSET(0x11667630)
#define IBGNMDEOPIH_CLCDFFDGGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x11667620)

inline static constexpr unsigned int IBGNMDEOPIH_CLCDFFDGGKD_TypeDefinitionIndex = 41531;

class IBGNMDEOPIH_CLCDFFDGGKD : public ::System::Object
{
public:
	::IBGNMDEOPIH* FNBOEMNMCMG; // 0x10
	::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGNMDEOPIH_CLCDFFDGGKD__CTOR_OFFSET))(this);
	}

	::System::Void EKAFLPNOCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGNMDEOPIH_CLCDFFDGGKD_EKAFLPNOCHO_OFFSET))(this);
	}
};
