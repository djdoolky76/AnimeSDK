#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule_TaskPhotoEntry_TypeDefinitionIndex = 23566;

	struct alignas(4) AlbumModule_TaskPhotoEntry
	{
		::System::UInt32 taskId; // 0x10
		::System::UInt32 taskPhotoIndex; // 0x14
	};
}
