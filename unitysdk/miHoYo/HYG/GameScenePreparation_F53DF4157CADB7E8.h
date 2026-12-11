#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8DC440)
#define MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8DC380)
#define MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8DC240)
#define MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8__CTOR_OFFSET UNITYSDK_OFFSET(0xA8CF160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_F53DF4157CADB7E8_TypeDefinitionIndex = 3468;

	class GameScenePreparation_F53DF4157CADB7E8 : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* FC25DC5DE3A1568A; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8__CTOR_OFFSET))(this);
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_F53DF4157CADB7E8_E12B5BC694D1978B_OFFSET))(this);
		}
	};
}
