#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class SkyRealTimeComponent; }

#define MIHOYO_HYG_SKYREALTIMECOMPONENT_F775917A7F9DA866_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xCA62290)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_F775917A7F9DA866__CTOR_OFFSET UNITYSDK_OFFSET(0xCA61F50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyRealTimeComponent_F775917A7F9DA866_TypeDefinitionIndex = 1511;

	class SkyRealTimeComponent_F775917A7F9DA866 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_F775917A7F9DA866__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SkyRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::SkyRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_F775917A7F9DA866_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
