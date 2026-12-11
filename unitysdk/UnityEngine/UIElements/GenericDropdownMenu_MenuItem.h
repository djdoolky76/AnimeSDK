#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_MENUITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15271C80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GenericDropdownMenu_MenuItem_TypeDefinitionIndex = 49132;

	class GenericDropdownMenu_MenuItem : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::UnityEngine::UIElements::VisualElement* element; // 0x18
		::System::Action* action; // 0x20
		::System::Action_1<::System::Object*>* actionUserData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_MENUITEM__CTOR_OFFSET))(this);
		}
	};
}
