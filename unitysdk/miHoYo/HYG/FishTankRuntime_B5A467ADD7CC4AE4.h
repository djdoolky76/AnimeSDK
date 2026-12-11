#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class FishTankRuntime_A1E3A823712A73D9; }

#define MIHOYO_HYG_FISHTANKRUNTIME_B5A467ADD7CC4AE4_E4136F4F2FFABBBE_OFFSET UNITYSDK_OFFSET(0x8CE8310)
#define MIHOYO_HYG_FISHTANKRUNTIME_B5A467ADD7CC4AE4__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE6160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_B5A467ADD7CC4AE4_TypeDefinitionIndex = 20909;

	class FishTankRuntime_B5A467ADD7CC4AE4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_A1E3A823712A73D9* E9A0623BF57EBCD1; // 0x10
		::System::UInt64 E46D7C817EAF9FD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_B5A467ADD7CC4AE4__CTOR_OFFSET))(this);
		}

		::System::Void E4136F4F2FFABBBE(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_B5A467ADD7CC4AE4_E4136F4F2FFABBBE_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
