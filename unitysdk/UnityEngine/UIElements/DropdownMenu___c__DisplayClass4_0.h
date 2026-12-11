#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuAction_Status.h"

namespace UnityEngine::UIElements { class DropdownMenuAction; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU___C__DISPLAYCLASS4_0__APPENDACTION_B__0_OFFSET UNITYSDK_OFFSET(0x152834C0)
#define UNITYENGINE_UIELEMENTS_DROPDOWNMENU___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152834B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenu___c__DisplayClass4_0_TypeDefinitionIndex = 49173;

	class DropdownMenu___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::DropdownMenuAction_Status status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::DropdownMenuAction_Status _AppendAction_b__0(::UnityEngine::UIElements::DropdownMenuAction* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::UIElements::DropdownMenuAction_Status(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENU___C__DISPLAYCLASS4_0__APPENDACTION_B__0_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
