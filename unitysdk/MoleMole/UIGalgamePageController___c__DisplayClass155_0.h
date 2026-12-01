#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
namespace MoleMole { class UIGalgamePageController; }
namespace MoleMole::GalGame { class AudioEventItem; }
namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3CB1E0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__0_OFFSET UNITYSDK_OFFSET(0x19AF67F0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__1_OFFSET UNITYSDK_OFFSET(0x19AF6850)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__2_OFFSET UNITYSDK_OFFSET(0x1D3CBDC0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__3_OFFSET UNITYSDK_OFFSET(0x1D3CBEC0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__4_OFFSET UNITYSDK_OFFSET(0x1D3CBEE0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__5_OFFSET UNITYSDK_OFFSET(0x1D3CC020)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__6_OFFSET UNITYSDK_OFFSET(0x1D3CC040)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__7_OFFSET UNITYSDK_OFFSET(0x1D3CC180)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass155_0_TypeDefinitionIndex = 88745;

	class UIGalgamePageController___c__DisplayClass155_0 : public ::System::Object
	{
	public:
		::MoleMole::GalGame::GalSwitchPoseRelatedParam* switchPoseRelatedParam; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* triggerAfterVOAudioList; // 0x18
		::System::String* facialKey; // 0x20
		::MoleMole::UIGalgamePageController* __4__this; // 0x28
		::System::String* poseKey; // 0x30
		::IHKDCKGJBDF* avatarSetting; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__2_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__3_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__4_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__5_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__6_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__7_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__0_OFFSET))(this);
		}

		::System::Void _PlayStoryNode_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS155_0__PLAYSTORYNODE_B__1_OFFSET))(this);
		}
	};
}
