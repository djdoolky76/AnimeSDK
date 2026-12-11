#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace UnityEngine { class AnimationClip; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERSETUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B55E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceLayerSetup_TypeDefinitionIndex = 24452;

	class MeshSpaceLayerSetup : public ::System::Object
	{
	public:
		::System::Int32 layerIndex; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationClip* clip; // 0x18
		::miHoYo::HYG::MaskOption maskOption; // 0x20
		::System::Single weight; // 0x24
		::System::Boolean isAdditive; // 0x28
		::System::Boolean meshSpaceRotation; // 0x29
		::System::Boolean blendPosition; // 0x2A
		::System::Boolean blendScale; // 0x2B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERSETUP__CTOR_OFFSET))(this);
		}
	};
}
