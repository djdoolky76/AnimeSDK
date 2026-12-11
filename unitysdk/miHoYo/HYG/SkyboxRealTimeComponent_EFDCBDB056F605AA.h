#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class SkyboxRealTimeComponent; }

#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_EFDCBDB056F605AA_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xBCA4080)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_EFDCBDB056F605AA__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA3B70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyboxRealTimeComponent_EFDCBDB056F605AA_TypeDefinitionIndex = 10401;

	class SkyboxRealTimeComponent_EFDCBDB056F605AA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_EFDCBDB056F605AA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SkyboxRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::SkyboxRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_EFDCBDB056F605AA_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
