#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Config { class PhotoDepthOfFieldPreset; }
namespace MoleMole::Config { class PhotoDepthOfFieldRanges; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDCONFIG_TRYGETPRESET_OFFSET UNITYSDK_OFFSET(0x1D173260)
#define MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D173370)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoDepthOfFieldConfig_TypeDefinitionIndex = 67140;

	class PhotoDepthOfFieldConfig : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::String* PrefabPath; // 0x58
		::MoleMole::Config::PhotoDepthOfFieldRanges* Ranges; // 0x60
		::System::String* DefaultPresetName; // 0x68
		::System::Collections::Generic::List_1<::MoleMole::Config::PhotoDepthOfFieldPreset*>* Presets; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetPreset(::System::String* presetName, ::MoleMole::Config::PhotoDepthOfFieldPreset*& preset)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::PhotoDepthOfFieldPreset*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDCONFIG_TRYGETPRESET_OFFSET))(this, presetName, preset);
		}
	};
}
