#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeViewController.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class MultiColumnController; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_BINDITEM_OFFSET UNITYSDK_OFFSET(0x15265620)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x152653D0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15265540)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_GET_COLUMNCONTROLLER_OFFSET UNITYSDK_OFFSET(0x152656A0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_GET_HEADER_OFFSET UNITYSDK_OFFSET(0x1522D440)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET UNITYSDK_OFFSET(0x152653F0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x15265600)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_PREPAREVIEW_OFFSET UNITYSDK_OFFSET(0x152656B0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x15265520)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15265580)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnTreeViewController_TypeDefinitionIndex = 49075;

	class MultiColumnTreeViewController : public ::UnityEngine::UIElements::BaseTreeViewController
	{
	public:
		::UnityEngine::UIElements::MultiColumnController* m_ColumnController; // 0x58

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D, ::UnityEngine::UIElements::SortColumnDescriptions* EFAB51B23D964E91, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* F667F84E66554091)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*, ::UnityEngine::UIElements::SortColumnDescriptions*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER__CTOR_OFFSET))(this, B5C46C0D96B38A6D, EFAB51B23D964E91, F667F84E66554091);
		}

		::System::Void DestroyItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_DESTROYITEM_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void InvokeMakeItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET))(this, AD9600788784FACF);
		}

		::System::Void UnbindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_UNBINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* get_header()
		{
			return ((::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_GET_HEADER_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* MakeItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_MAKEITEM_OFFSET))(this);
		}

		::System::Void BindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_BINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::MultiColumnController* get_columnController()
		{
			return ((::UnityEngine::UIElements::MultiColumnController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_GET_COLUMNCONTROLLER_OFFSET))(this);
		}

		::System::Void PrepareView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEWCONTROLLER_PREPAREVIEW_OFFSET))(this);
		}
	};
}
