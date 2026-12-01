#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_KEYVALUEINFO_OVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC9F990)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigOverShoulderCamera_KeyValueInfo_Override_TypeDefinitionIndex = 75296;

	class ConfigOverShoulderCamera_KeyValueInfo_Override : public ::System::Object
	{
	public:
		::System::String* keyInst; // 0x10
		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* valueInst; // 0x18

		::System::Void _ctor(::System::String* _keyInst, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* _valueInst)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_KEYVALUEINFO_OVERRIDE__CTOR_OFFSET))(this, _keyInst, _valueInst);
		}
	};
}
