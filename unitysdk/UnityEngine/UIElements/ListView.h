#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListView.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_LISTVIEW_CREATEVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x152E7080)
#define UNITYENGINE_UIELEMENTS_LISTVIEW_GET_BINDITEM_OFFSET UNITYSDK_OFFSET(0x152E7040)
#define UNITYENGINE_UIELEMENTS_LISTVIEW_GET_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x152E7070)
#define UNITYENGINE_UIELEMENTS_LISTVIEW_GET_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x152E7050)
#define UNITYENGINE_UIELEMENTS_LISTVIEW_GET_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x152E7060)
#define UNITYENGINE_UIELEMENTS_LISTVIEW_HASVALIDDATAANDBINDINGS_OFFSET UNITYSDK_OFFSET(0x152E70B0)
#define UNITYENGINE_UIELEMENTS_LISTVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x152E6FE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListView_TypeDefinitionIndex = 49331;

	class ListView : public ::UnityEngine::UIElements::BaseListView
	{
	public:
		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeItem; // 0x540
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* m_BindItem; // 0x548
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* _unbindItem_k__BackingField; // 0x550
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* _destroyItem_k__BackingField; // 0x558

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW__CTOR_OFFSET))(this);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_bindItem()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_GET_BINDITEM_OFFSET))(this);
		}

		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeItem()
		{
			return ((::System::Func_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_GET_MAKEITEM_OFFSET))(this);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_unbindItem()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_GET_UNBINDITEM_OFFSET))(this);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_destroyItem()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_GET_DESTROYITEM_OFFSET))(this);
		}

		::UnityEngine::UIElements::CollectionViewController* CreateViewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_CREATEVIEWCONTROLLER_OFFSET))(this);
		}

		::System::Boolean HasValidDataAndBindings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_HASVALIDDATAANDBINDINGS_OFFSET))(this);
		}
	};
}
