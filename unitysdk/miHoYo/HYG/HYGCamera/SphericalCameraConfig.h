#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG_SPHERICALTOCARTESIAN_OFFSET UNITYSDK_OFFSET(0x8992D70)
#define MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8992EF0)
#define MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8992D10)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int SphericalCameraConfig_TypeDefinitionIndex = 19969;

	struct alignas(4) SphericalCameraConfig
	{
		::System::Boolean shouldSetFollowOffset; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single followOffset; // 0x14
		::System::Boolean shouldSetLookAtOffset; // 0x18
		::System::Byte _padding1[0x3];
		::System::Single lookAtOffset; // 0x1C
		::System::Boolean shouldSetDistance; // 0x20
		::System::Byte _padding2[0x3];
		::System::Single distance; // 0x24
		::System::Boolean shouldSetAngleX; // 0x28
		::System::Byte _padding3[0x3];
		::System::Single angleX; // 0x2C
		::System::Boolean shouldSetAngleY; // 0x30
		::System::Byte _padding4[0x3];
		::System::Single angleY; // 0x34
		::System::Boolean shouldSetScreenRatio; // 0x38
		::System::Byte _padding5[0x3];
		::UnityEngine::Vector2 screenRatio; // 0x3C
		::System::Single distanceRatio; // 0x44
		::System::Boolean shouldSetDistanceRatio; // 0x48

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::Vector3 SphericalToCartesian()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG_SPHERICALTOCARTESIAN_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_SPHERICALCAMERACONFIG_TOSTRING_OFFSET))(this);
		}
	};
}
