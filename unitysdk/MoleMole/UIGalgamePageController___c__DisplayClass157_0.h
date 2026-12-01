#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
namespace MoleMole { class UIGalgamePageController; }
namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }
namespace System { class String; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS157_0__ADDMULTISPEAKERPOSEPLAYABLES_B__0_OFFSET UNITYSDK_OFFSET(0x196B7140)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS157_0__CTOR_OFFSET UNITYSDK_OFFSET(0x196B7130)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass157_0_TypeDefinitionIndex = 88732;

	class UIGalgamePageController___c__DisplayClass157_0 : public ::System::Object
	{
	public:
		::IHKDCKGJBDF* avatarSetting; // 0x10
		::MoleMole::UIGalgamePageController* __4__this; // 0x18
		::System::String* facialKey; // 0x20
		::System::String* poseKey; // 0x28
		::MoleMole::GalGame::GalSwitchPoseRelatedParam* switchPoseRelatedParam; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS157_0__CTOR_OFFSET))(this);
		}

		::System::Void _AddMultiSpeakerPosePlayables_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS157_0__ADDMULTISPEAKERPOSEPLAYABLES_B__0_OFFSET))(this);
		}
	};
}
