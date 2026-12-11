#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONEND_OFFSET UNITYSDK_OFFSET(0xCD682D0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONSTART_OFFSET UNITYSDK_OFFSET(0xCD680F0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xCD68230)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET__CTOR_OFFSET UNITYSDK_OFFSET(0xCD68370)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_PrepareMaterialStarNpcSet_TypeDefinitionIndex = 16171;

	class StarSeaManagerV2_PrepareMaterialStarNpcSet : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET__CTOR_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONSTART_OFFSET))(this);
		}

		::System::Boolean OnUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_PREPAREMATERIALSTARNPCSET_ONEND_OFFSET))(this);
		}
	};
}
