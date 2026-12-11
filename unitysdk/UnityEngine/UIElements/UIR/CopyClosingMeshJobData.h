#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int CopyClosingMeshJobData_TypeDefinitionIndex = 48756;

	struct alignas(4) CopyClosingMeshJobData
	{
		::System::IntPtr vertSrc; // 0x10
		::System::IntPtr vertDst; // 0x18
		::System::Int32 vertCount; // 0x20
		::System::Byte _padding0[0x4];
		::System::IntPtr indexSrc; // 0x28
		::System::IntPtr indexDst; // 0x30
		::System::Int32 indexCount; // 0x38
		::System::Int32 indexOffset; // 0x3C
	};
}
