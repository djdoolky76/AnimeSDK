#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class VolumetricFogRealTimeComponent; }

#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_B65902B98BAD6C16_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xD01AA00)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_B65902B98BAD6C16__CTOR_OFFSET UNITYSDK_OFFSET(0xD01A860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VolumetricFogRealTimeComponent_B65902B98BAD6C16_TypeDefinitionIndex = 1724;

	class VolumetricFogRealTimeComponent_B65902B98BAD6C16 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_B65902B98BAD6C16__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::VolumetricFogRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::VolumetricFogRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_B65902B98BAD6C16_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
