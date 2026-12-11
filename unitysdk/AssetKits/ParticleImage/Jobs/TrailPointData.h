#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/half.h"
#include "unitysdk/Unity/Mathematics/half2.h"

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int TrailPointData_TypeDefinitionIndex = 59700;

	struct alignas(4) TrailPointData
	{
		::Unity::Mathematics::half2 position; // 0x10
		::Unity::Mathematics::half time; // 0x14
	};
}
