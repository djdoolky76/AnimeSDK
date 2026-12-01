#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHHICBNEPJC.h"
#include "unitysdk/MoleMole/Config/PhotoCameraModeDefaultSettings.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_PHOTOCAMERAMODEDEFAULTCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4F3570)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoCameraModeDefaultConfigEntry_TypeDefinitionIndex = 50567;

	class PhotoCameraModeDefaultConfigEntry : public ::System::Object
	{
	public:
		::JHHICBNEPJC CameraMode; // 0x10
		::MoleMole::Config::PhotoCameraModeDefaultSettings Settings; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOCAMERAMODEDEFAULTCONFIGENTRY__CTOR_OFFSET))(this);
		}
	};
}
