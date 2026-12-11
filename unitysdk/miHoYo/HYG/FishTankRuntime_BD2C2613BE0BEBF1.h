#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class FishTankRuntime_AEF960EA8551AB71; }

#define MIHOYO_HYG_FISHTANKRUNTIME_BD2C2613BE0BEBF1_B4A29EA15A176689_OFFSET UNITYSDK_OFFSET(0x8CE8570)
#define MIHOYO_HYG_FISHTANKRUNTIME_BD2C2613BE0BEBF1__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE8300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_BD2C2613BE0BEBF1_TypeDefinitionIndex = 20911;

	class FishTankRuntime_BD2C2613BE0BEBF1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_AEF960EA8551AB71* A01AB0D7C9C0C53B; // 0x10
		::miHoYo::HYG::FishTankRuntime* BC616BB28EA26010; // 0x18
		::System::UInt64 E46D7C817EAF9FD1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_BD2C2613BE0BEBF1__CTOR_OFFSET))(this);
		}

		::System::Void B4A29EA15A176689(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_BD2C2613BE0BEBF1_B4A29EA15A176689_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
