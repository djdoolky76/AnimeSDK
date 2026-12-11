#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B44F528C7824899F;
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEMESHINGOPTION_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xBFC4160)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEMESHINGOPTION_ISOPTIONPARAMVALID_OFFSET UNITYSDK_OFFSET(0xBFAF2A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_UnderSideMeshingOption_TypeDefinitionIndex = 1210;

	struct alignas(8) MeshingUtil_UnderSideMeshingOption
	{
		::System::Single noiseFrequency; // 0x10
		::UnityEngine::Vector2 underSideRange; // 0x14
		::System::Boolean smoothEdgeElevation; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single smoothRange; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* smoothCurve; // 0x28

		::UnityEngine::Vector3 get_PivotWorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEMESHINGOPTION_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::System::Boolean IsOptionParamValid(::B44F528C7824899F* ECF2AA201FB9A468)
		{
			return ((::System::Boolean(*)(::PVOID, ::B44F528C7824899F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEMESHINGOPTION_ISOPTIONPARAMVALID_OFFSET))(this, ECF2AA201FB9A468);
		}
	};
}
