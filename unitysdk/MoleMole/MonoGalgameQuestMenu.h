#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FONKBMDDFIE.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class EPEPEKEOAEG;
namespace MoleMole::GalGame { class TransitionDisplayItem; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_MONOGALGAMEQUESTMENU_AAOGGBLGACD_OFFSET UNITYSDK_OFFSET(0x11883530)
#define MOLEMOLE_MONOGALGAMEQUESTMENU_INIT_OFFSET UNITYSDK_OFFSET(0x11882A10)
#define MOLEMOLE_MONOGALGAMEQUESTMENU_SETBUTTONINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x11883300)
#define MOLEMOLE_MONOGALGAMEQUESTMENU_SETDATA_OFFSET UNITYSDK_OFFSET(0x11882CE0)
#define MOLEMOLE_MONOGALGAMEQUESTMENU__CTOR_OFFSET UNITYSDK_OFFSET(0x11883450)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGalgameQuestMenu_TypeDefinitionIndex = 82358;

	class MonoGalgameQuestMenu : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* menuItemList; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UIButtonEx*>* buttonList; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UI::Text*>* textList; // 0x28
		::System::Action_2<::MoleMole::GalGame::TransitionDisplayItem*, ::FONKBMDDFIE>* clickItemAction; // 0x30
		::System::String* HOOFANNCLDJ; // 0x38
		::System::Collections::Generic::List_1<::MoleMole::GalGame::TransitionDisplayItem*>* OKLOCAOCBJD; // 0x40
		::System::Int32 AKDLPPGIFCD; // 0x48
		::System::Int32 DIEJACEJDJD; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_INIT_OFFSET))(this);
		}

		::System::Void SetData(::EPEPEKEOAEG* IFABDLGKCCB, ::System::Collections::Generic::List_1<::System::Int32>* JCPHOBLACDI)
		{
			return ((::System::Void(*)(::PVOID, ::EPEPEKEOAEG*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_SETDATA_OFFSET))(this, IFABDLGKCCB, JCPHOBLACDI);
		}

		::System::Void SetButtonInteractable(::System::Boolean JCPLDLELOKB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_SETBUTTONINTERACTABLE_OFFSET))(this, JCPLDLELOKB);
		}

		::System::Void AAOGGBLGACD(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_AAOGGBLGACD_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
