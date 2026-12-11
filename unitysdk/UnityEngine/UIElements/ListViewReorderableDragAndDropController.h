#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseReorderableDragAndDropController.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"

namespace UnityEngine::UIElements { class BaseListView; }
namespace UnityEngine::UIElements { class IListDragAndDropArgs; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x151F0EC0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER_ONDROP_OFFSET UNITYSDK_OFFSET(0x151F0AE0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151F0E60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewReorderableDragAndDropController_TypeDefinitionIndex = 48685;

	class ListViewReorderableDragAndDropController : public ::UnityEngine::UIElements::BaseReorderableDragAndDropController
	{
	public:
		::UnityEngine::UIElements::BaseListView* m_ListView; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::BaseListView* B2E557FD16404181)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseListView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET))(this, B2E557FD16404181);
		}

		::System::Void OnDrop(::UnityEngine::UIElements::IListDragAndDropArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IListDragAndDropArgs*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER_ONDROP_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::UnityEngine::UIElements::DragVisualMode HandleDragAndDrop(::UnityEngine::UIElements::IListDragAndDropArgs* B16B01AD73B7A9C7)
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID, ::UnityEngine::UIElements::IListDragAndDropArgs*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEDRAGANDDROP_OFFSET))(this, B16B01AD73B7A9C7);
		}
	};
}
