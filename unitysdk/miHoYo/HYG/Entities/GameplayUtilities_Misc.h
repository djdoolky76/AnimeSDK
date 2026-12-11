#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MISC_GETPOSITIONOFVISUALCENTER_OFFSET UNITYSDK_OFFSET(0x9A349E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MISC_GETTRANSFORMSPEEDOFVISUALCENTER_OFFSET UNITYSDK_OFFSET(0x9A352B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Misc_TypeDefinitionIndex = 22229;

	class GameplayUtilities_Misc : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 GetPositionOfVisualCenter()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MISC_GETPOSITIONOFVISUALCENTER_OFFSET))();
		}

		static ::System::Single GetTransformSpeedOfVisualCenter()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MISC_GETTRANSFORMSPEEDOFVISUALCENTER_OFFSET))();
		}
	};
}
