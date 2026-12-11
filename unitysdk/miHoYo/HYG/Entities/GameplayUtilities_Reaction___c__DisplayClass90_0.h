#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS90_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B3E820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS90_0__STARTBESTFRIENDCAPTURE_B__0_OFFSET UNITYSDK_OFFSET(0x9B417C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c__DisplayClass90_0_TypeDefinitionIndex = 22275;

	class GameplayUtilities_Reaction___c__DisplayClass90_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity owner; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS90_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartBestFriendCapture_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* A09A51A467D3784E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS90_0__STARTBESTFRIENDCAPTURE_B__0_OFFSET))(this, B43ACA30C7AD4716, A09A51A467D3784E);
		}
	};
}
