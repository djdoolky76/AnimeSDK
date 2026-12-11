#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LanternInteractRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERN___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A2DEB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERN___C__DISPLAYCLASS8_0__REQUESTLANTERNINTERACT_B__0_OFFSET UNITYSDK_OFFSET(0x9A2EEE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Lantern___c__DisplayClass8_0_TypeDefinitionIndex = 22223;

	class GameplayUtilities_Lantern___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::UInt64 entityGuid; // 0x10
		::System::UInt32 serverLanternIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERN___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestLanternInteract_b__0(::Proto::LanternInteractRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERN___C__DISPLAYCLASS8_0__REQUESTLANTERNINTERACT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
