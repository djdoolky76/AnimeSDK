#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int TextureArrayVTStreamingInfo_TypeDefinitionIndex = 52274;

	struct alignas(4) TextureArrayVTStreamingInfo
	{
		::System::Int32 vtInstanceId; // 0x10
		::System::Int16 maxResolution; // 0x14
		::System::SByte mipCount; // 0x16
		::System::SByte loadedMip; // 0x17
		::System::SByte loadingMip; // 0x18
		::System::SByte targetMip; // 0x19
		::System::SByte requestedMip; // 0x1A
		::System::SByte desiredMip; // 0x1B
		::System::Boolean hasActiveOp; // 0x1C
		::System::SByte priority; // 0x1D
		::System::Boolean isValid; // 0x1E
	};
}
