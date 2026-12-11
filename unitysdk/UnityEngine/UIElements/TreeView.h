#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeView.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TREEVIEW_CREATEVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x151BB500)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_GET_BINDITEM_OFFSET UNITYSDK_OFFSET(0x151BB4A0)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_GET_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x151BB3E0)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_GET_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x151BB490)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_GET_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x151BB480)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_HASVALIDDATAANDBINDINGS_OFFSET UNITYSDK_OFFSET(0x151BB4B0)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_SET_BINDITEM_OFFSET UNITYSDK_OFFSET(0x151BB380)
#define UNITYENGINE_UIELEMENTS_TREEVIEW_SET_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x151BB320)
#define UNITYENGINE_UIELEMENTS_TREEVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151BB3F0)
#define UNITYENGINE_UIELEMENTS_TREEVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x151BB230)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeView_TypeDefinitionIndex = 48528;

	class TreeView : public ::UnityEngine::UIElements::BaseTreeView
	{
	public:
		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeItem; // 0x4C0
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* m_BindItem; // 0x4C8
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* _unbindItem_k__BackingField; // 0x4D0
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* _destroyItem_k__BackingField; // 0x4D8

		::System::Void _ctor(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* A93C3DC810F99451, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* BC277B9FC472F415)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW__CTOR_OFFSET))(this, A93C3DC810F99451, BC277B9FC472F415);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW__CTOR_1_OFFSET))(this);
		}

		::System::Void set_bindItem(::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_SET_BINDITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_destroyItem()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_GET_DESTROYITEM_OFFSET))(this);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_unbindItem()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_GET_UNBINDITEM_OFFSET))(this);
		}

		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeItem()
		{
			return ((::System::Func_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_GET_MAKEITEM_OFFSET))(this);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_bindItem()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_GET_BINDITEM_OFFSET))(this);
		}

		::System::Boolean HasValidDataAndBindings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_HASVALIDDATAANDBINDINGS_OFFSET))(this);
		}

		::System::Void set_makeItem(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_SET_MAKEITEM_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::CollectionViewController* CreateViewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_CREATEVIEWCONTROLLER_OFFSET))(this);
		}
	};
}
