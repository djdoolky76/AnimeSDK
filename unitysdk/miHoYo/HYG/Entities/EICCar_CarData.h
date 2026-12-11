#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_EICCAR_CARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD12BAE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCar_CarData_TypeDefinitionIndex = 17368;

	class EICCar_CarData : public ::System::Object
	{
	public:
		::System::Single maxSpeedInNormalMode; // 0x10
		::System::Single accelerationInNormalMode; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_CARDATA__CTOR_OFFSET))(this);
		}
	};
}
