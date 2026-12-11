#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define DRAGEVENTHANDLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xD413AD0)
#define DRAGEVENTHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xD413BB0)
#define DRAGEVENTHANDLER_ONDROP_OFFSET UNITYSDK_OFFSET(0xD413C90)
#define DRAGEVENTHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xD413D70)
#define DRAGEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD413AB0)

inline static constexpr unsigned int DragEventHandler_TypeDefinitionIndex = 18462;

class DragEventHandler : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onBeginDrag; // 0x20
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onDrag; // 0x28
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onEndDrag; // 0x30
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onDrop; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAGEVENTHANDLER__CTOR_OFFSET))(this);
	}

	::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGEVENTHANDLER_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGEVENTHANDLER_ONDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnDrop(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGEVENTHANDLER_ONDROP_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGEVENTHANDLER_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
	}
};
