#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneBlueprintInstance; }
namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS162_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC561A80)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS162_0__INITNPCBLURPRINT_B__0_OFFSET UNITYSDK_OFFSET(0xC561A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass162_0_TypeDefinitionIndex = 13171;

	class BlueprintModule___c__DisplayClass162_0 : public ::System::Object
	{
	public:
		::Proto::SceneBlueprintInstance* bp; // 0x10
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS162_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitNpcBlurprint_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS162_0__INITNPCBLURPRINT_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
