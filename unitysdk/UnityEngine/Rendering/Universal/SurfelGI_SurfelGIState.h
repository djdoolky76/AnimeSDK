#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_SurfelGIState_TypeDefinitionIndex = 47328;

	struct alignas(4) SurfelGI_SurfelGIState
	{
		::System::Boolean NeedClearBuffer; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 DebugViewMode; // 0x14
		::System::Boolean FreezeUpdate; // 0x18
		::System::Byte _padding1[0x3];
		::System::Single NeighrbourSampleScale; // 0x1C
		::System::Boolean EnableMultiBounce; // 0x20
		::System::Boolean EnableSpatialFilter; // 0x21
		::System::Byte _padding2[0x2];
		::System::Int32 DebugBinID; // 0x24
	};
}
