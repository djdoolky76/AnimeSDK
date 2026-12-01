#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGWATCHCAMERAOUTLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC39080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigWatchCameraOutline_TypeDefinitionIndex = 83340;

	class ConfigWatchCameraOutline : public ::System::Object
	{
	public:
		::System::String* watchCameraOutlineTag; // 0x10
		::System::String* watchCameraOutlineConfigKey; // 0x18
		::System::String* watchCameraOutlineAnimKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWATCHCAMERAOUTLINE__CTOR_OFFSET))(this);
		}
	};
}
