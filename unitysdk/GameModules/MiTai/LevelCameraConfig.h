#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::MiTai { class MiTaiCameraData; }

#define GAMEMODULES_MITAI_LEVELCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE07340)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int LevelCameraConfig_TypeDefinitionIndex = 5298;

	class LevelCameraConfig : public ::System::Object
	{
	public:
		::System::UInt32 level; // 0x10
		::System::Byte _padding0[0x4];
		::GameModules::MiTai::MiTaiCameraData* cameraData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_LEVELCAMERACONFIG__CTOR_OFFSET))(this);
		}
	};
}
