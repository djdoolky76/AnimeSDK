#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"
#include "unitysdk/JHHICBNEPJC.h"
#include "unitysdk/MoleMole/Config/PhotoCameraModeDefaultSettings.h"

namespace MoleMole { class ValueAdjustSettings; }
namespace MoleMole::Config { class PhotoBottomTabConfigEntry; }
namespace MoleMole::Config { class PhotoCameraModeDefaultConfigEntry; }
namespace MoleMole::Config { class PhotoSettingTabConfigEntry; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGPHOTOMODE_GETCAMERAMODEDEFAULTS_OFFSET UNITYSDK_OFFSET(0x13340AB0)
#define MOLEMOLE_CONFIG_CONFIGPHOTOMODE__CTOR_OFFSET UNITYSDK_OFFSET(0x13340B60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPhotoMode_TypeDefinitionIndex = 90903;

	class ConfigPhotoMode : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		// static const ::System::String* AssetPath; // 0x0
		::System::Collections::Generic::List_1<::MoleMole::Config::PhotoSettingTabConfigEntry*>* SettingTabs; // 0x58
		::System::Collections::Generic::List_1<::MoleMole::Config::PhotoBottomTabConfigEntry*>* BottomTabs; // 0x60
		::System::Single MaxDepthOfFieldStrength; // 0x68
		::System::Byte _padding0[0x4];
		::MoleMole::ValueAdjustSettings* DepthOfFieldAdjustment; // 0x70
		::System::Single DefaultDepthOfFieldStrength; // 0x78
		::System::Boolean DefaultFrontDepthOfFieldEnabled; // 0x7C
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::MoleMole::Config::PhotoCameraModeDefaultConfigEntry*>* CameraModeDefaults; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPHOTOMODE__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::PhotoCameraModeDefaultSettings GetCameraModeDefaults(::JHHICBNEPJC cameraMode)
		{
			return ((::MoleMole::Config::PhotoCameraModeDefaultSettings(*)(::PVOID, ::JHHICBNEPJC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPHOTOMODE_GETCAMERAMODEDEFAULTS_OFFSET))(this, cameraMode);
		}
	};
}
