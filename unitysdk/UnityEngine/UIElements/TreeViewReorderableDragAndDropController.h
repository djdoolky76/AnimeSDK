#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseReorderableDragAndDropController.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseTreeView; }
namespace UnityEngine::UIElements { class IListDragAndDropArgs; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class TreeViewReorderableDragAndDropController_DropData; }

#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_COMPAREID_OFFSET UNITYSDK_OFFSET(0x151D46C0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DELAYEXPANDDROPITEM_OFFSET UNITYSDK_OFFSET(0x151D5120)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DRAGCLEANUP_OFFSET UNITYSDK_OFFSET(0x151D5DC0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_EXPANDDROPITEM_OFFSET UNITYSDK_OFFSET(0x151D6370)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEAUTOEXPAND_OFFSET UNITYSDK_OFFSET(0x151D4FC0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x151D6280)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_ONDROP_OFFSET UNITYSDK_OFFSET(0x151D5330)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_RESTOREEXPANDED_OFFSET UNITYSDK_OFFSET(0x151D5EC0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_SETUPDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x151D67A0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151D66C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeViewReorderableDragAndDropController_TypeDefinitionIndex = 48603;

	class TreeViewReorderableDragAndDropController : public ::UnityEngine::UIElements::BaseReorderableDragAndDropController
	{
	public:
		::UnityEngine::UIElements::TreeViewReorderableDragAndDropController_DropData* m_DropData; // 0x28
		::UnityEngine::UIElements::BaseTreeView* m_TreeView; // 0x30
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ExpandDropItemScheduledItem; // 0x38
		::System::Action* m_ExpandDropItemCallback; // 0x40

		::System::Void _ctor(::UnityEngine::UIElements::BaseTreeView* B2E557FD16404181)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseTreeView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET))(this, B2E557FD16404181);
		}

		::System::Int32 CompareId(::System::Int32 EDB1E137FE0ACFC0, ::System::Int32 AAE6E5C224536671)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_COMPAREID_OFFSET))(this, EDB1E137FE0ACFC0, AAE6E5C224536671);
		}

		::System::Void HandleAutoExpand(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6, ::UnityEngine::Vector2 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEAUTOEXPAND_OFFSET))(this, BFADF3D8BE4A3DE6, B5856E7E7DCB4295);
		}

		::System::Void OnDrop(::UnityEngine::UIElements::IListDragAndDropArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IListDragAndDropArgs*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_ONDROP_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Void DragCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DRAGCLEANUP_OFFSET))(this);
		}

		::System::Void RestoreExpanded(::System::Collections::Generic::List_1<::System::Int32>* F2ADE7643E8DDD46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_RESTOREEXPANDED_OFFSET))(this, F2ADE7643E8DDD46);
		}

		::UnityEngine::UIElements::DragVisualMode HandleDragAndDrop(::UnityEngine::UIElements::IListDragAndDropArgs* B16B01AD73B7A9C7)
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID, ::UnityEngine::UIElements::IListDragAndDropArgs*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_HANDLEDRAGANDDROP_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Void ExpandDropItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_EXPANDDROPITEM_OFFSET))(this);
		}

		::System::Void DelayExpandDropItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DELAYEXPANDDROPITEM_OFFSET))(this);
		}

		::UnityEngine::UIElements::StartDragArgs SetupDragAndDrop(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A63FBCC5DEB7B49A, ::System::Boolean EAB7C88789993D04)
		{
			return ((::UnityEngine::UIElements::StartDragArgs(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_SETUPDRAGANDDROP_OFFSET))(this, A63FBCC5DEB7B49A, EAB7C88789993D04);
		}
	};
}
