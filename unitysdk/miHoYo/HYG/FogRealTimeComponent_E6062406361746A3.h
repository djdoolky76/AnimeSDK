#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FogRealTimeComponent; }

#define MIHOYO_HYG_FOGREALTIMECOMPONENT_E6062406361746A3_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xBB56280)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_E6062406361746A3__CTOR_OFFSET UNITYSDK_OFFSET(0xBB55A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FogRealTimeComponent_E6062406361746A3_TypeDefinitionIndex = 10027;

	class FogRealTimeComponent_E6062406361746A3 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_E6062406361746A3__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::FogRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::FogRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_E6062406361746A3_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
