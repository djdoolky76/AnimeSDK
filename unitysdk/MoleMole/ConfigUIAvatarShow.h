#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole { class AvatarPedestalSetting; }
namespace MoleMole { class AvatarShowSettingDefault; }
namespace MoleMole { class UIAvatarCommonLightSetting; }
namespace MoleMole { class UIAvatarCommonLigtOpenType; }
namespace MoleMole { class UIAvatarShowSetting; }
namespace MoleMole { class UIVolumeOpenType_Select; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIGUIAVATARSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA7A920)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAvatarShow_TypeDefinitionIndex = 67206;

	class ConfigUIAvatarShow : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Single PageSwitchInterval; // 0x58
		::System::Byte _padding0[0x4];
		::MoleMole::AvatarShowSettingDefault* DefaultShowSetting; // 0x60
		::System::Collections::Generic::Dictionary_2<::MoleMole::UIAvatarCommonLigtOpenType*, ::MoleMole::UIAvatarCommonLightSetting*>* AvatarCommonLightSettings; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>* AvatarShowSettings; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* AvatarMainPageShowPrefabPathes; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::AvatarPedestalSetting*>* AvatarPedestalSettings; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>* BuddyShowSettings; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BuddyMainPageShowPrefabPathes; // 0x90
		::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>* WeaponShowSettings; // 0x98
		::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>* EquipShowSettings; // 0xA0
		::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>* ModelShowSettings; // 0xA8
		::System::String* UIVolumeDefaultSetting; // 0xB0
		::System::Collections::Generic::List_1<::MoleMole::UIVolumeOpenType_Select*>* UIVolumeShowSettings; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW__CTOR_OFFSET))(this);
		}
	};
}
