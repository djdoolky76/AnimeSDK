#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SecondaryCharacterType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AnimatorRandomIntConfig; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole { class UIAvatarCameraSetting; }
namespace MoleMole { class UIAvatarSetting; }
namespace MoleMole { class UISecondAvatarLightSetting; }

#define MOLEMOLE_SECONDARYCHARACTERSHOWSETTING_ENSURESECONDARYAVATARCAMERASETTING_OFFSET UNITYSDK_OFFSET(0x147605A0)
#define MOLEMOLE_SECONDARYCHARACTERSHOWSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x14760540)

namespace MoleMole
{
	inline static constexpr unsigned int SecondaryCharacterShowSetting_TypeDefinitionIndex = 63318;

	class SecondaryCharacterShowSetting : public ::System::Object
	{
	public:
		::MoleMole::UISecondAvatarLightSetting* AvatarLightSetting; // 0x10
		::MoleMole::UIAvatarAnimatorParamsSetting* AnimatorParamsSetting; // 0x18
		::MoleMole::AnimatorRandomIntConfig* AnimatorRandomIntConfigs; // 0x20
		::MoleMole::UIAvatarCameraSetting* SecondaryAvatarCameraSetting; // 0x28
		::MoleMole::UIAvatarSetting* AvatarSetting; // 0x30
		::System::Boolean EnableAvatarLightSetting; // 0x38
		::System::Boolean SyncPlayerAccessory; // 0x39
		::System::Boolean NeedCreateEntity; // 0x3A
		::System::Byte _padding0[0x1];
		::MoleMole::SecondaryCharacterType CharacterType; // 0x3C
		::System::UInt32 TemplateID; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SECONDARYCHARACTERSHOWSETTING__CTOR_OFFSET))(this);
		}

		::MoleMole::UIAvatarCameraSetting* EnsureSecondaryAvatarCameraSetting(::MoleMole::UIAvatarCameraSetting* fallbackCameraSetting)
		{
			return ((::MoleMole::UIAvatarCameraSetting*(*)(::PVOID, ::MoleMole::UIAvatarCameraSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_SECONDARYCHARACTERSHOWSETTING_ENSURESECONDARYAVATARCAMERASETTING_OFFSET))(this, fallbackCameraSetting);
		}
	};
}
