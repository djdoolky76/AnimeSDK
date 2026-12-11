#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GlobalWindRealTimeComponent; }

#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_A218FAD9037CDB5A_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xC055DF0)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_A218FAD9037CDB5A__CTOR_OFFSET UNITYSDK_OFFSET(0xC055B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalWindRealTimeComponent_A218FAD9037CDB5A_TypeDefinitionIndex = 11340;

	class GlobalWindRealTimeComponent_A218FAD9037CDB5A : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_A218FAD9037CDB5A__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GlobalWindRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::GlobalWindRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_A218FAD9037CDB5A_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
