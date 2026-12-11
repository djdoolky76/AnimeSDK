#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHOTOGRAPHY_ISLOCALPHOTOALBUMFULL_OFFSET UNITYSDK_OFFSET(0x99BB340)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHOTOGRAPHY_ISSHAREDPHOTOALBUMFULL_OFFSET UNITYSDK_OFFSET(0x99BB4D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Photography_TypeDefinitionIndex = 22157;

	class GameplayUtilities_Photography : public ::System::Object
	{
	public:
		static ::System::Boolean IsLocalPhotoAlbumFull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHOTOGRAPHY_ISLOCALPHOTOALBUMFULL_OFFSET))();
		}

		static ::System::Boolean IsSharedPhotoAlbumFull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PHOTOGRAPHY_ISSHAREDPHOTOALBUMFULL_OFFSET))();
		}
	};
}
