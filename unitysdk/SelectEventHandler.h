#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define SELECTEVENTHANDLER_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xCE7EEC0)
#define SELECTEVENTHANDLER_ONSELECT_OFFSET UNITYSDK_OFFSET(0xCE7EDC0)
#define SELECTEVENTHANDLER_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0xCE7EFA0)
#define SELECTEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7EEA0)

inline static constexpr unsigned int SelectEventHandler_TypeDefinitionIndex = 16537;

class SelectEventHandler : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Action_2<::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::GameObject*>* onSelect; // 0x20
	::System::Action_2<::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::GameObject*>* onDeselect; // 0x28
	::System::Action_2<::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::GameObject*>* onUpdateSelected; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SELECTEVENTHANDLER__CTOR_OFFSET))(this);
	}

	::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + SELECTEVENTHANDLER_ONSELECT_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + SELECTEVENTHANDLER_ONDESELECT_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + SELECTEVENTHANDLER_ONUPDATESELECTED_OFFSET))(this, F292D0538C50B485);
	}
};
