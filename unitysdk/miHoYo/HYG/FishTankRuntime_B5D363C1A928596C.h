#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class FishTankRuntime_A170B9C0CF1CAC7B; }
namespace miHoYo::HYG { class FishTankRuntime_AEF960EA8551AB71; }

#define MIHOYO_HYG_FISHTANKRUNTIME_B5D363C1A928596C__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE5710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_B5D363C1A928596C_TypeDefinitionIndex = 20913;

	class FishTankRuntime_B5D363C1A928596C : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::FishTankRuntime_AEF960EA8551AB71* A01AB0D7C9C0C53B; // 0x18
		::miHoYo::HYG::FishTankRuntime_A170B9C0CF1CAC7B* F21F4B65CB07976D; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_B5D363C1A928596C__CTOR_OFFSET))(this);
		}
	};
}
