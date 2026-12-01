#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFLKKJKLAAH;
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfig; }

#define MNDAKMEJEHE_KLLOBFNBDOP_LJFAHAJEDOP_OFFSET UNITYSDK_OFFSET(0x13DECE70)
#define MNDAKMEJEHE_KLLOBFNBDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DECE60)

inline static constexpr unsigned int MNDAKMEJEHE_KLLOBFNBDOP_TypeDefinitionIndex = 91476;

class MNDAKMEJEHE_KLLOBFNBDOP : public ::System::Object
{
public:
	::GFLKKJKLAAH* KGJAEPGMONK; // 0x10
	::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* PPGFHNDPOAF; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HJFGHIKNAPK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_KLLOBFNBDOP__CTOR_OFFSET))(this, HJFGHIKNAPK);
	}

	static ::MNDAKMEJEHE_KLLOBFNBDOP* LJFAHAJEDOP(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HJFGHIKNAPK)
	{
		return ((::MNDAKMEJEHE_KLLOBFNBDOP*(*)(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_KLLOBFNBDOP_LJFAHAJEDOP_OFFSET))(HJFGHIKNAPK);
	}
};
