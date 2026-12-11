#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuAction_Status.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuItem.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class DropdownMenuEventInfo; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_ALWAYSDISABLED_OFFSET UNITYSDK_OFFSET(0x1533A620)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_ALWAYSENABLED_OFFSET UNITYSDK_OFFSET(0x1533A610)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_EVENTINFO_OFFSET UNITYSDK_OFFSET(0x1533A600)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x1533A650)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1533A5B0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_UPDATEACTIONSTATUS_OFFSET UNITYSDK_OFFSET(0x1533A5C0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A630)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenuAction_TypeDefinitionIndex = 49543;

	class DropdownMenuAction : public ::UnityEngine::UIElements::DropdownMenuItem
	{
	public:
		::System::String* _name_k__BackingField; // 0x10
		::UnityEngine::UIElements::DropdownMenuAction_Status _status_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::DropdownMenuEventInfo* _eventInfo_k__BackingField; // 0x20
		::System::Object* _userData_k__BackingField; // 0x28
		::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>* actionCallback; // 0x30
		::System::Func_2<::UnityEngine::UIElements::DropdownMenuAction*, ::System::Object*>* actionStatusCallback; // 0x38

		::System::Void _ctor(::System::String* A0CD89DCE564CE57, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>* FE90C00496544375, ::System::Func_2<::UnityEngine::UIElements::DropdownMenuAction*, ::System::Object*>* B6937C03EAF7EB8F, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::UIElements::DropdownMenuAction*>*, ::System::Func_2<::UnityEngine::UIElements::DropdownMenuAction*, ::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION__CTOR_OFFSET))(this, A0CD89DCE564CE57, FE90C00496544375, B6937C03EAF7EB8F, E997B8BC3DC574C9);
		}

		::System::Void set_userData(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_USERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateActionStatus(::UnityEngine::UIElements::DropdownMenuEventInfo* F017FF0C0E366999)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuEventInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_UPDATEACTIONSTATUS_OFFSET))(this, F017FF0C0E366999);
		}

		::System::Void set_eventInfo(::UnityEngine::UIElements::DropdownMenuEventInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuEventInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_EVENTINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::DropdownMenuAction_Status AlwaysEnabled(::UnityEngine::UIElements::DropdownMenuAction* BF834F5665C88EA2)
		{
			return ((::UnityEngine::UIElements::DropdownMenuAction_Status(*)(::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_ALWAYSENABLED_OFFSET))(BF834F5665C88EA2);
		}

		static ::UnityEngine::UIElements::DropdownMenuAction_Status AlwaysDisabled(::UnityEngine::UIElements::DropdownMenuAction* BF834F5665C88EA2)
		{
			return ((::UnityEngine::UIElements::DropdownMenuAction_Status(*)(::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_ALWAYSDISABLED_OFFSET))(BF834F5665C88EA2);
		}

		::System::Void set_status(::UnityEngine::UIElements::DropdownMenuAction_Status E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuAction_Status))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUACTION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
