#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

#define ASSETKITS_PARTICLEIMAGE_SPEEDRANGE_TOFLOAT2_OFFSET UNITYSDK_OFFSET(0x144A2120)
#define ASSETKITS_PARTICLEIMAGE_SPEEDRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x144A2130)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int SpeedRange_TypeDefinitionIndex = 59690;

	struct alignas(4) SpeedRange
	{
		::System::Single from; // 0x10
		::System::Single to; // 0x14

		::System::Void _ctor(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SPEEDRANGE__CTOR_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::Unity::Mathematics::float2 ToFloat2()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SPEEDRANGE_TOFLOAT2_OFFSET))(this);
		}
	};
}
