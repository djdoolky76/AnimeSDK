#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKCFFFNHAG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AnimatorRandomIntConfig; }
namespace MoleMole { class SecondaryCharacterShowSetting; }
namespace MoleMole { class SkinOverrideShowSettingConfigs; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole { class UIAvatarCameraAnimationSetting; }
namespace MoleMole { class UIAvatarCameraSetting; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace MoleMole { class UIAvatarSetting; }
namespace MoleMole { class UIModelBgSetting; }

#define MOLEMOLE_AVATARSHOWSETTING_GETCAMERASETTING_OFFSET UNITYSDK_OFFSET(0x16BCD490)
#define MOLEMOLE_AVATARSHOWSETTING_GETSKINOVERRIDESETTING_OFFSET UNITYSDK_OFFSET(0x16BCD550)
#define MOLEMOLE_AVATARSHOWSETTING_GET_HASSECONDARYCHARACTER_OFFSET UNITYSDK_OFFSET(0x16BCD420)
#define MOLEMOLE_AVATARSHOWSETTING_SUPPORTSEDITTARGET_OFFSET UNITYSDK_OFFSET(0x16BCD430)
#define MOLEMOLE_AVATARSHOWSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x16BCD370)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarShowSetting_TypeDefinitionIndex = 47228;

	class AvatarShowSetting : public ::System::Object
	{
	public:
		::MoleMole::UIAvatarAnimatorParamsSetting* AnimatorParamsSetting; // 0x10
		::MoleMole::UIModelBgSetting* ModelBgSetting; // 0x18
		::MoleMole::UIAvatarSetting* AvatarSetting; // 0x20
		::MoleMole::UIAvatarCameraSetting* AvatarCameraSetting; // 0x28
		::MoleMole::UIAvatarCameraAnimationSetting* AvatarCameraAnimSetting; // 0x30
		::MoleMole::SecondaryCharacterShowSetting* SecondaryCharacterShowSetting; // 0x38
		::MoleMole::UIAvatarLightSetting* AvatarLightSetting; // 0x40
		::MoleMole::SkinOverrideShowSettingConfigs* SkinOverrideShowSettingConfigs; // 0x48
		::MoleMole::AnimatorRandomIntConfig* AnimatorRandomIntConfigs; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasSecondaryCharacter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_GET_HASSECONDARYCHARACTER_OFFSET))(this);
		}

		::System::Boolean SupportsEditTarget(::ECKCFFFNHAG target)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECKCFFFNHAG))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_SUPPORTSEDITTARGET_OFFSET))(this, target);
		}

		::MoleMole::UIAvatarCameraSetting* GetCameraSetting(::ECKCFFFNHAG target)
		{
			return ((::MoleMole::UIAvatarCameraSetting*(*)(::PVOID, ::ECKCFFFNHAG))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_GETCAMERASETTING_OFFSET))(this, target);
		}

		::MoleMole::AvatarShowSetting* GetSkinOverrideSetting(::System::UInt32 skinID)
		{
			return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSHOWSETTING_GETSKINOVERRIDESETTING_OFFSET))(this, skinID);
		}
	};
}
