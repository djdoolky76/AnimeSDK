#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListViewController.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class MultiColumnController; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_BINDITEM_OFFSET UNITYSDK_OFFSET(0x15276D40)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x15277140)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15277170)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_GET_COLUMNCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15277160)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_GET_HEADER_OFFSET UNITYSDK_OFFSET(0x15277420)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET UNITYSDK_OFFSET(0x15276DC0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x15277120)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_PREPAREVIEW_OFFSET UNITYSDK_OFFSET(0x152772E0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x152772C0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_UPDATEREORDERCLASSLIST_OFFSET UNITYSDK_OFFSET(0x15276F00)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15277440)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnListViewController_TypeDefinitionIndex = 49138;

	class MultiColumnListViewController : public ::UnityEngine::UIElements::BaseListViewController
	{
	public:
		::UnityEngine::UIElements::MultiColumnController* m_ColumnController; // 0x48

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D, ::UnityEngine::UIElements::SortColumnDescriptions* EFAB51B23D964E91, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* F667F84E66554091)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*, ::UnityEngine::UIElements::SortColumnDescriptions*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER__CTOR_OFFSET))(this, B5C46C0D96B38A6D, EFAB51B23D964E91, F667F84E66554091);
		}

		::System::Void BindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_BINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void InvokeMakeItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET))(this, AD9600788784FACF);
		}

		::System::Void UpdateReorderClassList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_UPDATEREORDERCLASSLIST_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* MakeItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_MAKEITEM_OFFSET))(this);
		}

		::System::Void DestroyItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_DESTROYITEM_OFFSET))(this, BB67C19784D6F00E);
		}

		::UnityEngine::UIElements::MultiColumnController* get_columnController()
		{
			return ((::UnityEngine::UIElements::MultiColumnController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_GET_COLUMNCONTROLLER_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_DISPOSE_OFFSET))(this);
		}

		::System::Void UnbindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_UNBINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void PrepareView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_PREPAREVIEW_OFFSET))(this);
		}

		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* get_header()
		{
			return ((::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEWCONTROLLER_GET_HEADER_OFFSET))(this);
		}
	};
}
