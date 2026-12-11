#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BlueprintModule_SwitchReason.h"

namespace Proto { class EnableNpcBlueprintRsp; }
namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS166_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC561B50)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS166_0__SWITCHNPCBLUEPRINT_B__0_OFFSET UNITYSDK_OFFSET(0xC561B60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass166_0_TypeDefinitionIndex = 13172;

	class BlueprintModule___c__DisplayClass166_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x10
		::System::Boolean tempIsEnable; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::BlueprintModule_SwitchReason reason; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS166_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchNpcBlueprint_b__0(::Proto::EnableNpcBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS166_0__SWITCHNPCBLUEPRINT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
