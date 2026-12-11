#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class FishTankRuntime_AEF960EA8551AB71; }

#define MIHOYO_HYG_FISHTANKRUNTIME_A1E3A823712A73D9__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE6150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_A1E3A823712A73D9_TypeDefinitionIndex = 20908;

	class FishTankRuntime_A1E3A823712A73D9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::FishTankRuntime_AEF960EA8551AB71* A01AB0D7C9C0C53B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_A1E3A823712A73D9__CTOR_OFFSET))(this);
		}
	};
}
