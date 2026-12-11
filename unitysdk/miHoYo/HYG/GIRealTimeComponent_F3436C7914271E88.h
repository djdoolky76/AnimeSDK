#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GIRealTimeComponent; }

#define MIHOYO_HYG_GIREALTIMECOMPONENT_F3436C7914271E88_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xC828120)
#define MIHOYO_HYG_GIREALTIMECOMPONENT_F3436C7914271E88__CTOR_OFFSET UNITYSDK_OFFSET(0xC826940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GIRealTimeComponent_F3436C7914271E88_TypeDefinitionIndex = 14455;

	class GIRealTimeComponent_F3436C7914271E88 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_F3436C7914271E88__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GIRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::GIRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_F3436C7914271E88_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
