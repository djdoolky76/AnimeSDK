#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCIMOKMDDAH.h"
#include "unitysdk/System/Object.h"

class FOFBHJFDJGP;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define MOLEMOLE_FLOWCANVAS_CHESSBOARDSETFEVERWAVE___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16E44890)
#define MOLEMOLE_FLOWCANVAS_CHESSBOARDSETFEVERWAVE___C__DISPLAYCLASS7_0__START_B__0_OFFSET UNITYSDK_OFFSET(0x16E448A0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int ChessboardSetFeverWave___c__DisplayClass7_0_TypeDefinitionIndex = 75017;

	class ChessboardSetFeverWave___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::MoleMole::HollowChessboard::HollowEntity* targetgeometryEntity; // 0x10
		::FOFBHJFDJGP* targetgeometryComponent; // 0x18
		::JCIMOKMDDAH handle; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDSETFEVERWAVE___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _Start_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDSETFEVERWAVE___C__DISPLAYCLASS7_0__START_B__0_OFFSET))(this);
		}
	};
}
