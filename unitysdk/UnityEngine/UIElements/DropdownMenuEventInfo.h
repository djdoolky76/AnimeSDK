#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUEVENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1520BD60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenuEventInfo_TypeDefinitionIndex = 48827;

	class DropdownMenuEventInfo : public ::System::Object
	{
	public:
		::UnityEngine::EventModifiers _modifiers_k__BackingField; // 0x10
		::UnityEngine::Vector2 _mousePosition_k__BackingField; // 0x14
		::UnityEngine::Vector2 _localMousePosition_k__BackingField; // 0x1C
		::System::Char _character_k__BackingField; // 0x24
		::System::Byte _padding0[0x2];
		::UnityEngine::KeyCode _keyCode_k__BackingField; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUEVENTINFO__CTOR_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
