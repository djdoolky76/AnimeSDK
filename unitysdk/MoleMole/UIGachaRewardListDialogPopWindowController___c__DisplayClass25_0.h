#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMNEAACFCN.h"
#include "unitysdk/System/Object.h"

class DBFEEAAPJEC;
namespace MoleMole { class ConfigUIGachaPage; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DDFA0)
#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__REFRESHMULTIPLEREWARDITEMSPLAYANIM_B__0_OFFSET UNITYSDK_OFFSET(0x1C6DDFB0)
#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__REFRESHMULTIPLEREWARDITEMSPLAYANIM_B__1_OFFSET UNITYSDK_OFFSET(0x1C6DE090)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaRewardListDialogPopWindowController___c__DisplayClass25_0_TypeDefinitionIndex = 82789;

	class UIGachaRewardListDialogPopWindowController___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::DBMNEAACFCN, ::System::Single>* rarityToAnimInterval; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::DBFEEAAPJEC*>* rewardControllers; // 0x18
		::System::Action_2<::MoleMole::ConfigUIGachaPage*, ::System::Single>* onAllAnimPlayed; // 0x20
		::UnityEngine::AnimationCurve* curve; // 0x28
		::MoleMole::ConfigUIGachaPage* config; // 0x30
		::System::Single totalTime; // 0x38
		::System::Single firstItemAnimInterval; // 0x3C
		::System::Single extraDelay; // 0x40
		::System::Int32 idx; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshMultipleRewardItemsPlayAnim_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__REFRESHMULTIPLEREWARDITEMSPLAYANIM_B__0_OFFSET))(this);
		}

		::System::Void _RefreshMultipleRewardItemsPlayAnim_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__REFRESHMULTIPLEREWARDITEMSPLAYANIM_B__1_OFFSET))(this);
		}
	};
}
