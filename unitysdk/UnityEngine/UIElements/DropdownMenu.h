#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuAction_Status.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class DropdownMenuAction; }
namespace UnityEngine::UIElements { class DropdownMenuEventInfo; }
namespace UnityEngine::UIElements { class DropdownMenuItem; }
namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDACTION_1_OFFSET UNITYSDK_OFFSET(0x152833C0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDACTION_OFFSET UNITYSDK_OFFSET(0x15283110)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDSEPARATOR_OFFSET UNITYSDK_OFFSET(0x15282FC0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_INSERTSEPARATOR_OFFSET UNITYSDK_OFFSET(0x152832A0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_MENUITEMS_OFFSET UNITYSDK_OFFSET(0x152833B0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU_PREPAREFORDISPLAY_OFFSET UNITYSDK_OFFSET(0x15282DB0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU__CTOR_OFFSET UNITYSDK_OFFSET(0x152831F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenu_TypeDefinitionIndex = 49174;

	class DropdownMenu : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::DropdownMenuItem*>* m_MenuItems; // 0x10
		::UnityEngine::UIElements::DropdownMenuEventInfo* m_DropdownMenuEventInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU__CTOR_OFFSET))(this);
		}

		::System::Void PrepareForDisplay(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_PREPAREFORDISPLAY_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void AppendSeparator(::System::String* A8C7AC932F47C0C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDSEPARATOR_OFFSET))(this, A8C7AC932F47C0C1);
		}

		::System::Void AppendAction(::System::String* A0CD89DCE564CE57, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>* B68FE63E3C4511BA, ::System::Func_2<::UnityEngine::UIElements::DropdownMenuAction*, ::System::Object*>* B6937C03EAF7EB8F, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>*, ::System::Func_2<::UnityEngine::UIElements::DropdownMenuAction*, ::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDACTION_OFFSET))(this, A0CD89DCE564CE57, B68FE63E3C4511BA, B6937C03EAF7EB8F, E997B8BC3DC574C9);
		}

		::System::Void InsertSeparator(::System::String* A8C7AC932F47C0C1, ::System::Int32 A1BBA95176874E74)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_INSERTSEPARATOR_OFFSET))(this, A8C7AC932F47C0C1, A1BBA95176874E74);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::DropdownMenuItem*>* MenuItems()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::DropdownMenuItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_MENUITEMS_OFFSET))(this);
		}

		::System::Void AppendAction_1(::System::String* A0CD89DCE564CE57, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>* B68FE63E3C4511BA, ::UnityEngine::UIElements::DropdownMenuAction_Status B2712A33F3B58580)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>*, ::UnityEngine::UIElements::DropdownMenuAction_Status))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU_APPENDACTION_1_OFFSET))(this, A0CD89DCE564CE57, B68FE63E3C4511BA, B2712A33F3B58580);
		}
	};
}
