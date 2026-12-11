#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PostProcessRealTimeComponent; }

#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_FF60801FFD648A4D_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xAE26BB0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_FF60801FFD648A4D__CTOR_OFFSET UNITYSDK_OFFSET(0xAE26A00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostProcessRealTimeComponent_FF60801FFD648A4D_TypeDefinitionIndex = 5348;

	class PostProcessRealTimeComponent_FF60801FFD648A4D : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_FF60801FFD648A4D__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::PostProcessRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::PostProcessRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_FF60801FFD648A4D_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
