#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define MIHOYO_HYG_MOVEPARAMPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD1F3460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MoveParamPreset_TypeDefinitionIndex = 17610;

	class MoveParamPreset : public ::System::Object
	{
	public:
		::System::Single MaximumWaterDepth; // 0x10
		::System::Single MaximumMoveUpSlopeAngle; // 0x14
		::System::Single MaximumMoveDownSlopeAngle; // 0x18
		::System::Single MaximumStepHeight; // 0x1C
		::System::Single MoveContraintDetectorRadius; // 0x20
		::System::Single PerchOffRadius; // 0x24
		::UnityEngine::LayerMask MoveLayerMask; // 0x28
		::System::Boolean SprintDetection; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single SprintDetectDistance; // 0x30
		::System::Single SprintAccelerate; // 0x34
		::System::Single SprintDecelerate; // 0x38
		::System::Single SprintMinSpeed; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MOVEPARAMPRESET__CTOR_OFFSET))(this);
		}
	};
}
