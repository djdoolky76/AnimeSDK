#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class FishTankRuntime_A1E3A823712A73D9; }

#define MIHOYO_HYG_FISHTANKRUNTIME_A1639F89C1063009_F3CD32CD72F70D30_OFFSET UNITYSDK_OFFSET(0x8CE8440)
#define MIHOYO_HYG_FISHTANKRUNTIME_A1639F89C1063009__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE6170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_A1639F89C1063009_TypeDefinitionIndex = 20910;

	class FishTankRuntime_A1639F89C1063009 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_A1E3A823712A73D9* A49B6A725898E99C; // 0x10
		::System::UInt64 E46D7C817EAF9FD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_A1639F89C1063009__CTOR_OFFSET))(this);
		}

		::System::Void F3CD32CD72F70D30(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_A1639F89C1063009_F3CD32CD72F70D30_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
