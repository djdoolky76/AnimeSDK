#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_KEYVALUEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC29C60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonCamera_KeyValueInfo_TypeDefinitionIndex = 73955;

	class ConfigHumanCannonCamera_KeyValueInfo : public ::System::Object
	{
	public:
		::System::String* keyInst; // 0x10
		::MoleMole::Config::HumanCannonCameraConfig* valueInst; // 0x18

		::System::Void _ctor(::System::String* _keyInst, ::MoleMole::Config::HumanCannonCameraConfig* _valueInst)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_KEYVALUEINFO__CTOR_OFFSET))(this, _keyInst, _valueInst);
		}
	};
}
