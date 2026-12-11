#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class UnlockTeleportEntityRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_A43DB45157F1EE2A_A036E44DFDEEF1CD_OFFSET UNITYSDK_OFFSET(0x9B9C510)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_A43DB45157F1EE2A__CTOR_OFFSET UNITYSDK_OFFSET(0x9B9C500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_A43DB45157F1EE2A_TypeDefinitionIndex = 22348;

	class GameplayUtilities_A43DB45157F1EE2A : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_A43DB45157F1EE2A__CTOR_OFFSET))(this);
		}

		::System::Void A036E44DFDEEF1CD(::Proto::UnlockTeleportEntityRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_A43DB45157F1EE2A_A036E44DFDEEF1CD_OFFSET))(this, B211F7802949BF11);
		}
	};
}
