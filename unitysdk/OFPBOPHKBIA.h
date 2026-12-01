#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCGBMKFHAPG.h"
#include "unitysdk/MoleMole/HollowChessboard/ChessboardView/LineInfo.h"
#include "unitysdk/System/Object.h"

#define OFPBOPHKBIA__CTOR_OFFSET UNITYSDK_OFFSET(0x17A139C0)

inline static constexpr unsigned int OFPBOPHKBIA_TypeDefinitionIndex = 52742;

class OFPBOPHKBIA : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::ChessboardView::LineInfo PMEJAHLKDHB; // 0x10
	::System::Int32 FGPCOIBIFLN; // 0x28
	::FCGBMKFHAPG OKLMELDFJFE; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPBOPHKBIA__CTOR_OFFSET))(this);
	}
};
