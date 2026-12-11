#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET_GASSENDCATCHBYNETREQ_OFFSET UNITYSDK_OFFSET(0x9907330)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET_GETINSECTNETTARGET_OFFSET UNITYSDK_OFFSET(0x9907290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_InsectNet_TypeDefinitionIndex = 22072;

	class GameplayUtilities_InsectNet : public ::System::Object
	{
	public:
		static ::System::UInt64 GetInsectNetTarget(::System::UInt64 EDAA25EC6734196F)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET_GETINSECTNETTARGET_OFFSET))(EDAA25EC6734196F);
		}

		static ::System::Void GasSendCatchByNetReq(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET_GASSENDCATCHBYNETREQ_OFFSET))(B57A48BA7F25F541, A729875DF9D84702);
		}
	};
}
