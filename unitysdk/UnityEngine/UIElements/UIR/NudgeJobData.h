#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int NudgeJobData_TypeDefinitionIndex = 49429;

	struct alignas(4) NudgeJobData
	{
		::System::IntPtr src; // 0x10
		::System::IntPtr dst; // 0x18
		::System::Int32 count; // 0x20
		::System::Byte _padding0[0x4];
		::System::IntPtr closingSrc; // 0x28
		::System::IntPtr closingDst; // 0x30
		::System::Int32 closingCount; // 0x38
		::UnityEngine::Matrix4x4 transform; // 0x3C
		::System::Int32 vertsBeforeUVDisplacement; // 0x7C
		::System::Int32 vertsAfterUVDisplacement; // 0x80
	};
}
