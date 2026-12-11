#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class CircularList;
namespace UnityEngine::EventSystems { class PointerEventData; }

#define CIRCULARLISTINPUT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x9C94590)
#define CIRCULARLISTINPUT_ONDRAG_OFFSET UNITYSDK_OFFSET(0x9C946C0)
#define CIRCULARLISTINPUT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x9C94810)
#define CIRCULARLISTINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C947F0)

inline static constexpr unsigned int CircularListInput_TypeDefinitionIndex = 22702;

class CircularListInput : public ::UnityEngine::MonoBehaviour
{
public:
	::CircularList* targetList; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLISTINPUT__CTOR_OFFSET))(this);
	}

	::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLISTINPUT_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLISTINPUT_ONDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLISTINPUT_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
	}
};
