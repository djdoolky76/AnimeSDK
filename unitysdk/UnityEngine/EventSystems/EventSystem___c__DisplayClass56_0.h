#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM___C__DISPLAYCLASS56_0__CREATEUITOOLKITPANELGAMEOBJECT_B__0_OFFSET UNITYSDK_OFFSET(0x151939C0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15193200)

namespace UnityEngine::EventSystems
{
	inline static constexpr unsigned int EventSystem___c__DisplayClass56_0_TypeDefinitionIndex = 57697;

	class EventSystem___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* go; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateUIToolkitPanelGameObject_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM___C__DISPLAYCLASS56_0__CREATEUITOOLKITPANELGAMEOBJECT_B__0_OFFSET))(this);
		}
	};
}
