#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ProbeHitKind.h"

namespace UnityEngine { class Collider; }
namespace miHoYo::HYG { class FishTankV2Mono_EB65BEB8C48269DE; }

#define MIHOYO_HYG_FISHTANKV2MONO_FF5C8BBD00AAB066_E3DFC7BCF05A1D5B_OFFSET UNITYSDK_OFFSET(0x87FD1D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_FF5C8BBD00AAB066_TypeDefinitionIndex = 19255;

	struct alignas(8) FishTankV2Mono_FF5C8BBD00AAB066
	{
		::miHoYo::HYG::ProbeHitKind E5BF7136563FAB18; // 0x10
		::System::Single A304563C19C0F5A9; // 0x14
		::UnityEngine::Vector3 F9EF1CDB5AE4F0DF; // 0x18
		::UnityEngine::Vector3 F759DBE7323C3CDF; // 0x24
		::System::Int32 B38C578165A09FC6; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Collider* AFC9CD7A1B394C34; // 0x38
		::miHoYo::HYG::FishTankV2Mono_EB65BEB8C48269DE* A249A05F15788902; // 0x40

		::System::Boolean E3DFC7BCF05A1D5B()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_FF5C8BBD00AAB066_E3DFC7BCF05A1D5B_OFFSET))(this);
		}
	};
}
