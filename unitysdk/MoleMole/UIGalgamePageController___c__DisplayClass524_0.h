#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/System/Object.h"

class ELINPCALGKH;
class GPEAKDAHHMO;
class IHKDCKGJBDF;
class LNCEMMCJFEO;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class UIGalgamePageController; }
namespace System { class Action; }
namespace UnityEngine { class CanvasGroup; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7BDF0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__0_OFFSET UNITYSDK_OFFSET(0x1BF7BE00)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__1_OFFSET UNITYSDK_OFFSET(0x1BF7BE70)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__2_OFFSET UNITYSDK_OFFSET(0x1BF7BFD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass524_0_TypeDefinitionIndex = 88750;

	class UIGalgamePageController___c__DisplayClass524_0 : public ::System::Object
	{
	public:
		::System::Action* loadFinished; // 0x10
		::IHKDCKGJBDF* avatarSetting; // 0x18
		::ELINPCALGKH* avatarModelInfo; // 0x20
		::MoleMole::UIGalgamePageController* __4__this; // 0x28
		::UnityEngine::CanvasGroup* rootCanvasGroup; // 0x30
		::GPEAKDAHHMO* filterContext; // 0x38
		::MoleMole::AvatarShowSetting* showSetting; // 0x40
		::LNCEMMCJFEO* currUnit; // 0x48
		::System::Boolean isUsingPlayerAvatarSkin; // 0x50
		::System::Boolean useSelfLightSetting; // 0x51
		::System::Boolean hasOverridedAvatarSkin; // 0x52
		::System::Byte _padding0[0x1];
		::MoleMole::GalGame::GalNPCLocation location; // 0x54
		::System::Int32 realIndex; // 0x58
		::System::Int32 avatarId; // 0x5C
		::System::Int32 overrideSkinID; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetAvatarNew_b__0(::LNCEMMCJFEO* recycleRoleInfo)
		{
			return ((::System::Void(*)(::PVOID, ::LNCEMMCJFEO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__0_OFFSET))(this, recycleRoleInfo);
		}

		::System::Void _SetAvatarNew_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__1_OFFSET))(this);
		}

		::System::Void _SetAvatarNew_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS524_0__SETAVATARNEW_B__2_OFFSET))(this);
		}
	};
}
