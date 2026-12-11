#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class FishTankRuntime_AEF960EA8551AB71; }

#define MIHOYO_HYG_FISHTANKRUNTIME_FA9791E8C3D23F68_BF5DCB410C248A9B_OFFSET UNITYSDK_OFFSET(0x8CE86E0)
#define MIHOYO_HYG_FISHTANKRUNTIME_FA9791E8C3D23F68__CTOR_OFFSET UNITYSDK_OFFSET(0x8CD18F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_FA9791E8C3D23F68_TypeDefinitionIndex = 20915;

	class FishTankRuntime_FA9791E8C3D23F68 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_AEF960EA8551AB71* A01AB0D7C9C0C53B; // 0x10
		::miHoYo::HYG::FishTankRuntime* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag ED45BCFA55F0A09C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_FA9791E8C3D23F68__CTOR_OFFSET))(this);
		}

		::System::Void BF5DCB410C248A9B(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_FA9791E8C3D23F68_BF5DCB410C248A9B_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
