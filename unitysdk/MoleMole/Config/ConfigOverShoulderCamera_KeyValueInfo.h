#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_KEYVALUEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4E25E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigOverShoulderCamera_KeyValueInfo_TypeDefinitionIndex = 75295;

	class ConfigOverShoulderCamera_KeyValueInfo : public ::System::Object
	{
	public:
		::System::String* keyInst; // 0x10
		::MoleMole::Cameras::OverShoulderCameraConfig* valueInst; // 0x18

		::System::Void _ctor(::System::String* _keyInst, ::MoleMole::Cameras::OverShoulderCameraConfig* _valueInst)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Cameras::OverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_KEYVALUEINFO__CTOR_OFFSET))(this, _keyInst, _valueInst);
		}
	};
}
