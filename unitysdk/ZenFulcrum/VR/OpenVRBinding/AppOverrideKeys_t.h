#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int AppOverrideKeys_t_TypeDefinitionIndex = 56497;

	struct alignas(4) AppOverrideKeys_t
	{
		::System::IntPtr pchKey; // 0x10
		::System::IntPtr pchValue; // 0x18
	};
}
