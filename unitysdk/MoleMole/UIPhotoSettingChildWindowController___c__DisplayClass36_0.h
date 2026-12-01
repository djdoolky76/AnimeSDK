#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGMDGOIHFEF;

#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1897B580)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS36_0__REFRESHSPECIALPOSEDATA_B__0_OFFSET UNITYSDK_OFFSET(0x1897B590)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoSettingChildWindowController___c__DisplayClass36_0_TypeDefinitionIndex = 54885;

	class UIPhotoSettingChildWindowController___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::System::Int32 mainAvatarId; // 0x10
		::System::Int32 avatarId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshSpecialPoseData_b__0(::AGMDGOIHFEF* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::AGMDGOIHFEF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS36_0__REFRESHSPECIALPOSEDATA_B__0_OFFSET))(this, item);
		}
	};
}
