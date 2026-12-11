#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AB953E68643CE033.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8946B70)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8946CC0)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200__CTOR_OFFSET UNITYSDK_OFFSET(0x8946DE0)

namespace miHoYo::HYG::FurnitureEdit::AutoPlace
{
	inline static constexpr unsigned int AutoPlaceScoreFormula200_TypeDefinitionIndex = 19827;

	class AutoPlaceScoreFormula200 : public ::System::Object
	{
	public:
		::System::Single BackWallWeight; // 0x10
		::System::Single BackEmptyWeight; // 0x14
		::System::Single BackFurnitureWeight; // 0x18
		::System::Single SideOpenWeight; // 0x1C
		::System::Single RegionAreaWeight; // 0x20
		::System::Single NearWallWeight; // 0x24
		::System::Single OrientationWeight; // 0x28
		::System::Single FrontAreaWeight; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200__CTOR_OFFSET))(this);
		}

		::System::Single Evaluate(::AB953E68643CE033& F26414C46C419C55)
		{
			return ((::System::Single(*)(::PVOID, ::AB953E68643CE033&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200_EVALUATE_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA200_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
