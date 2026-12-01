#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UILevelResultV2_PageController_ResultState.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_UILEVELRESULTDELAYEVENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C765D60)
#define MOLEMOLE_UILEVELRESULTDELAYEVENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C765BB0)
#define MOLEMOLE_UILEVELRESULTDELAYEVENT_TRYFIREEVENT_OFFSET UNITYSDK_OFFSET(0x1C765BF0)
#define MOLEMOLE_UILEVELRESULTDELAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C765DA0)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultDelayEvent_TypeDefinitionIndex = 73437;

	class UILevelResultDelayEvent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* winFadeOutAnimation; // 0x18
		::System::String* failFadeOutAnimation; // 0x20
		::Il2CppArray<::System::Object*>* DelayItems; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT_ONENABLE_OFFSET))(this);
		}

		::System::Void TryFireEvent(::MoleMole::UILevelResultV2_PageController_ResultState BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UILevelResultV2_PageController_ResultState))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT_TRYFIREEVENT_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT_ONDISABLE_OFFSET))(this);
		}
	};
}
