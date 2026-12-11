#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS184_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC562130)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS184_0__STARTBLUEPRINTSHOWCASE_B__0_OFFSET UNITYSDK_OFFSET(0xC562140)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass184_0_TypeDefinitionIndex = 13176;

	class BlueprintModule___c__DisplayClass184_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x10
		::System::UInt64 calculateBpGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS184_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartBlueprintShowcase_b__0(::System::Boolean AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS184_0__STARTBLUEPRINTSHOWCASE_B__0_OFFSET))(this, AA5B6A0E2D23903C);
		}
	};
}
