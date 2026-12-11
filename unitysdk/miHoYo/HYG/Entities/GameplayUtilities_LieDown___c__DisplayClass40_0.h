#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9941280)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS40_0__SHOWSEATSTANDUPESCAPEPOPUPIFNEEDED_B__0_OFFSET UNITYSDK_OFFSET(0x9941290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LieDown___c__DisplayClass40_0_TypeDefinitionIndex = 22086;

	class GameplayUtilities_LieDown___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::System::UInt64 ownerGuid; // 0x10
		::System::Int32 slotId; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 seatGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowSeatStandUpEscapePopupIfNeeded_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS40_0__SHOWSEATSTANDUPESCAPEPOPUPIFNEEDED_B__0_OFFSET))(this);
		}
	};
}
