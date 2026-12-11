#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::HYGCamera { class PredictProtectConfig; }
namespace miHoYo::HYG::HYGCamera { class ProtectPushRecoverConfig; }

#define MIHOYO_HYG_HYGCAMERA_CAMERAPREDICTPROTECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF73D50)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraPredictProtectConfig_TypeDefinitionIndex = 5629;

	class CameraPredictProtectConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single cameraSphereRadius; // 0x18
		::UnityEngine::LayerMask collisionLayers; // 0x1C
		::UnityEngine::LayerMask waterCollisionLayers; // 0x20
		::System::Single waveHeight; // 0x24
		::System::Single additionalRayCastDistance; // 0x28
		::System::Single nearClipAddRayCastDistance; // 0x2C
		::System::Boolean enablePredictProtect; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::HYGCamera::PredictProtectConfig* predictConfig; // 0x38
		::System::Boolean enablePushAndRecover; // 0x40
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig* pushRecoverConfig; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERAPREDICTPROTECTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
