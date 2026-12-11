#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/BaseWithType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOffsetTarget.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/OffsetForwardType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define A9F4F6D6B3E83D92_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xBA082F0)
#define A9F4F6D6B3E83D92_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xBA085D0)

inline static constexpr unsigned int A9F4F6D6B3E83D92_TypeDefinitionIndex = 9615;

struct alignas(8) A9F4F6D6B3E83D92
{
	::miHoYo::HYG::HYGCamera::CameraOffsetTarget A729875DF9D84702; // 0x10
	::miHoYo::HYG::HYGCamera::BaseWithType EAC0034AE2674499; // 0x14
	::miHoYo::HYG::HYGCamera::OffsetForwardType B1386085393B2C1A; // 0x18
	::UnityEngine::Vector3 A9B543FB0CE9D405; // 0x1C
	::System::Single AFD5C6E23FE127FA; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* FF7CBD80374EBF06; // 0x30
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x38

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9F4F6D6B3E83D92_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9F4F6D6B3E83D92_F50FA0F78711FA2F_OFFSET))(this);
	}
};
