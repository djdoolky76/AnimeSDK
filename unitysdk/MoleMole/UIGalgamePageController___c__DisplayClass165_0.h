#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
namespace MoleMole { class UIGalgamePageController; }
namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }
namespace System { class String; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19AF6870)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__PLAYSUBSTORYNODE_B__0_OFFSET UNITYSDK_OFFSET(0x19AF6A40)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__PLAYSUBSTORYNODE_B__1_OFFSET UNITYSDK_OFFSET(0x19AF6880)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass165_0_TypeDefinitionIndex = 88800;

	class UIGalgamePageController___c__DisplayClass165_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGalgamePageController* __4__this; // 0x10
		::System::String* facialKey; // 0x18
		::IHKDCKGJBDF* avatarSetting; // 0x20
		::System::String* poseKey; // 0x28
		::MoleMole::GalGame::GalSwitchPoseRelatedParam* switchPoseRelatedParam; // 0x30
		::System::Int32 locationKey; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlaySubStoryNode_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__PLAYSUBSTORYNODE_B__1_OFFSET))(this);
		}

		::System::Void _PlaySubStoryNode_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS165_0__PLAYSUBSTORYNODE_B__0_OFFSET))(this);
		}
	};
}
