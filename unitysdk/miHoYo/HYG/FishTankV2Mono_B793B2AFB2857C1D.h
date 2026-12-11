#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankV2Mono; }
namespace miHoYo::HYG { class FishTankV2Mono_EB65BEB8C48269DE; }
namespace miHoYo::HYG { class FishTankV2PerformanceCfg; }

#define MIHOYO_HYG_FISHTANKV2MONO_B793B2AFB2857C1D_F737FCFF5A910B7B_OFFSET UNITYSDK_OFFSET(0x87FDA70)
#define MIHOYO_HYG_FISHTANKV2MONO_B793B2AFB2857C1D__CTOR_OFFSET UNITYSDK_OFFSET(0x87FDA60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_B793B2AFB2857C1D_TypeDefinitionIndex = 19267;

	class FishTankV2Mono_B793B2AFB2857C1D : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankV2Mono_EB65BEB8C48269DE* A249A05F15788902; // 0x10
		::miHoYo::HYG::FishTankV2Mono* BC616BB28EA26010; // 0x18
		::Il2CppArray<::System::String*>* EAE1E02E4A8E7ADC; // 0x20
		::miHoYo::HYG::FishTankV2PerformanceCfg* A9FF222B598023D1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_B793B2AFB2857C1D__CTOR_OFFSET))(this);
		}

		::System::Void F737FCFF5A910B7B(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_B793B2AFB2857C1D_F737FCFF5A910B7B_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
