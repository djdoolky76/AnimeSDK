#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/BaseWithType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOffsetTarget.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/OffsetForwardType.h"

namespace System { class String; }

#define A683066FBD2EA8A3_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAB52450)
#define A683066FBD2EA8A3_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAB52730)

inline static constexpr unsigned int A683066FBD2EA8A3_TypeDefinitionIndex = 4260;

struct alignas(4) A683066FBD2EA8A3
{
	::miHoYo::HYG::HYGCamera::CameraOffsetTarget A729875DF9D84702; // 0x10
	::miHoYo::HYG::HYGCamera::BaseWithType EAC0034AE2674499; // 0x14
	::miHoYo::HYG::HYGCamera::OffsetForwardType B1386085393B2C1A; // 0x18
	::UnityEngine::Vector3 A9B543FB0CE9D405; // 0x1C

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A683066FBD2EA8A3_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A683066FBD2EA8A3_F50FA0F78711FA2F_OFFSET))(this);
	}
};
