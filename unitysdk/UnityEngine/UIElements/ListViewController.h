#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListViewController.h"

namespace UnityEngine::UIElements { class ListView; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_BINDITEM_OFFSET UNITYSDK_OFFSET(0x151F5840)
#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x151F5E60)
#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_GET_LISTVIEW_OFFSET UNITYSDK_OFFSET(0x151F5740)
#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x151F5BE0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x151F57B0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151F57A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewController_TypeDefinitionIndex = 48714;

	class ListViewController : public ::UnityEngine::UIElements::BaseListViewController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ListView* get_listView()
		{
			return ((::UnityEngine::UIElements::ListView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_GET_LISTVIEW_OFFSET))(this);
		}

		::System::Void UnbindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_UNBINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void BindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_BINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::VisualElement* MakeItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_MAKEITEM_OFFSET))(this);
		}

		::System::Void DestroyItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWCONTROLLER_DESTROYITEM_OFFSET))(this, BB67C19784D6F00E);
		}
	};
}
