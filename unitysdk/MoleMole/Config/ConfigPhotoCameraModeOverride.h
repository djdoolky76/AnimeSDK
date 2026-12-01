#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Config { class PhotoCameraModeOverride; }

#define MOLEMOLE_CONFIG_CONFIGPHOTOCAMERAMODEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA4CD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPhotoCameraModeOverride_TypeDefinitionIndex = 62096;

	class ConfigPhotoCameraModeOverride : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::MoleMole::Config::PhotoCameraModeOverride* ConfigOverride; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPHOTOCAMERAMODEOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
