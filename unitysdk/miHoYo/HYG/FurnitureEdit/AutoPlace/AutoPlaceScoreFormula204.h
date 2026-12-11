#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AB953E68643CE033.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC49A070)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC499FC0)
#define MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204__CTOR_OFFSET UNITYSDK_OFFSET(0xC499FB0)

namespace miHoYo::HYG::FurnitureEdit::AutoPlace
{
	inline static constexpr unsigned int AutoPlaceScoreFormula204_TypeDefinitionIndex = 13039;

	class AutoPlaceScoreFormula204 : public ::System::Object
	{
	public:
		::System::Single ExposureRateWeight; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single Evaluate(::AB953E68643CE033& F26414C46C419C55)
		{
			return ((::System::Single(*)(::PVOID, ::AB953E68643CE033&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FURNITUREEDIT_AUTOPLACE_AUTOPLACESCOREFORMULA204_EVALUATE_OFFSET))(this, F26414C46C419C55);
		}
	};
}
