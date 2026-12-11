#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class FishTankRuntime_AEF960EA8551AB71; }

#define MIHOYO_HYG_FISHTANKRUNTIME_F7CD862BF4C14A24_A1E9ECDFF1294810_OFFSET UNITYSDK_OFFSET(0x8CE8670)
#define MIHOYO_HYG_FISHTANKRUNTIME_F7CD862BF4C14A24__CTOR_OFFSET UNITYSDK_OFFSET(0x8CC66E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_F7CD862BF4C14A24_TypeDefinitionIndex = 20912;

	class FishTankRuntime_F7CD862BF4C14A24 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_AEF960EA8551AB71* A6C233E630C2D7B4; // 0x10
		::miHoYo::HYG::FishTankRuntime* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_F7CD862BF4C14A24__CTOR_OFFSET))(this);
		}

		::System::Void A1E9ECDFF1294810()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_F7CD862BF4C14A24_A1E9ECDFF1294810_OFFSET))(this);
		}
	};
}
