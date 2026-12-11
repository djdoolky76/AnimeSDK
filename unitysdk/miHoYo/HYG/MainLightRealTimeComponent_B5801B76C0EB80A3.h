#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class MainLightRealTimeComponent; }

#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_B5801B76C0EB80A3_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0x9E15D00)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_B5801B76C0EB80A3__CTOR_OFFSET UNITYSDK_OFFSET(0x9E15C80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLightRealTimeComponent_B5801B76C0EB80A3_TypeDefinitionIndex = 23050;

	class MainLightRealTimeComponent_B5801B76C0EB80A3 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_B5801B76C0EB80A3__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::MainLightRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::MainLightRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_B5801B76C0EB80A3_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
