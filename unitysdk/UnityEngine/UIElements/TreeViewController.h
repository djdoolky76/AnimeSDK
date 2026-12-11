#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeViewController.h"

namespace UnityEngine::UIElements { class TreeView; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_BINDITEM_OFFSET UNITYSDK_OFFSET(0x153324A0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x153327B0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_GET_TREEVIEW_OFFSET UNITYSDK_OFFSET(0x15332750)
#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x153328D0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x15332840)
#define UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15332450)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeViewController_TypeDefinitionIndex = 49524;

	class TreeViewController : public ::UnityEngine::UIElements::BaseTreeViewController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void BindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_BINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void DestroyItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_DESTROYITEM_OFFSET))(this, BB67C19784D6F00E);
		}

		::UnityEngine::UIElements::TreeView* get_treeView()
		{
			return ((::UnityEngine::UIElements::TreeView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_GET_TREEVIEW_OFFSET))(this);
		}

		::System::Void UnbindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_UNBINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::VisualElement* MakeItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWCONTROLLER_MAKEITEM_OFFSET))(this);
		}
	};
}
