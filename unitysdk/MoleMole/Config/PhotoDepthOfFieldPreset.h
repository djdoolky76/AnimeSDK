#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class PhotoDepthOfFieldSettings; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x125C6A60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoDepthOfFieldPreset_TypeDefinitionIndex = 72308;

	class PhotoDepthOfFieldPreset : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::MoleMole::Config::PhotoDepthOfFieldSettings* Settings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDPRESET__CTOR_OFFSET))(this);
		}
	};
}
