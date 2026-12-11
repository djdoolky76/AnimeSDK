#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS76_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99412E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS76_0__GETSITDOWNRECOVERACTIONCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x99412F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LieDown___c__DisplayClass76_0_TypeDefinitionIndex = 22087;

	class GameplayUtilities_LieDown___c__DisplayClass76_0 : public ::System::Object
	{
	public:
		::System::UInt64 seatGuid; // 0x10
		::miHoYo::HYG::Entities::Entity avatar; // 0x18
		::System::Int32 slotId; // 0x28
		::System::Boolean isImmediate; // 0x2C
		::System::Boolean force; // 0x2D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS76_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetSitDownRecoverActionCallback_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LIEDOWN___C__DISPLAYCLASS76_0__GETSITDOWNRECOVERACTIONCALLBACK_B__0_OFFSET))(this);
		}
	};
}
