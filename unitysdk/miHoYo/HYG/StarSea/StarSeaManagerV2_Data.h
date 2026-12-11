#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class EICCar_CarData; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCD523C0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_Data_TypeDefinitionIndex = 16165;

	class StarSeaManagerV2_Data : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICCar_CarData* carData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_DATA__CTOR_OFFSET))(this);
		}
	};
}
