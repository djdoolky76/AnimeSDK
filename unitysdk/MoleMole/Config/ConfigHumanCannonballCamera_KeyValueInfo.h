#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_KEYVALUEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB19DF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonballCamera_KeyValueInfo_TypeDefinitionIndex = 47857;

	class ConfigHumanCannonballCamera_KeyValueInfo : public ::System::Object
	{
	public:
		::System::String* keyInst; // 0x10
		::MoleMole::Config::HumanCannonballCameraConfig* valueInst; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_KEYVALUEINFO__CTOR_OFFSET))(this);
		}
	};
}
