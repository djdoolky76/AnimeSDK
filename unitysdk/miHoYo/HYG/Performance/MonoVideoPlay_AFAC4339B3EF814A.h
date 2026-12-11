#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class MonoVideoPlay; }

#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_AFAC4339B3EF814A_FE829BF6834B7597_OFFSET UNITYSDK_OFFSET(0xA8A7FB0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_AFAC4339B3EF814A__CTOR_OFFSET UNITYSDK_OFFSET(0xA8A7190)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MonoVideoPlay_AFAC4339B3EF814A_TypeDefinitionIndex = 3415;

	class MonoVideoPlay_AFAC4339B3EF814A : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::MonoVideoPlay* BC616BB28EA26010; // 0x10
		::System::Int32 A4A58558A391162B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_AFAC4339B3EF814A__CTOR_OFFSET))(this);
		}

		::System::Void FE829BF6834B7597(::System::Boolean EA4F97DD668BF1E6, ::System::UInt32 AD78B7B722314821)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_AFAC4339B3EF814A_FE829BF6834B7597_OFFSET))(this, EA4F97DD668BF1E6, AD78B7B722314821);
		}
	};
}
