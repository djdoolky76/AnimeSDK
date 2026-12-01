#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CAMERAS_PHOTOCAMERAHEIGHTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1450AD80)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int PhotoCameraHeightConfig_TypeDefinitionIndex = 53827;

	class PhotoCameraHeightConfig : public ::System::Object
	{
	public:
		::System::Single minHeightRatio; // 0x10
		::System::Single maxHeightRatio; // 0x14
		::System::Single fallbackHeight; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_PHOTOCAMERAHEIGHTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
