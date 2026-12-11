#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListView.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }
namespace UnityEngine::UIElements { class MultiColumnListViewController; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_CREATEVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15302EB0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15301ED0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x15303100)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_SORTCOLUMNDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x15302750)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_VIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x153026B0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_RAISECOLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x153028A0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_RAISEHEADERCONTEXTMENUPOPULATE_OFFSET UNITYSDK_OFFSET(0x15302760)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SETVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15301F10)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x15302780)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_SORTCOLUMNDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x15302BF0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_SORTINGENABLED_OFFSET UNITYSDK_OFFSET(0x15302F50)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15303110)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x153028C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnListView_TypeDefinitionIndex = 49425;

	class MultiColumnListView : public ::UnityEngine::UIElements::BaseListView
	{
	public:
		::UnityEngine::UIElements::Columns* m_Columns; // 0x540
		::System::Boolean m_SortingEnabled; // 0x548
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::SortColumnDescriptions* m_SortColumnDescriptions; // 0x550
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortedColumns; // 0x558
		::System::Action* columnSortingChanged; // 0x560
		::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* headerContextMenuPopulateEvent; // 0x568

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW__CTOR_OFFSET))(this, B5C46C0D96B38A6D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW__CTOR_1_OFFSET))(this);
		}

		::System::Void CreateVirtualizationController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::System::Void SetViewController(::UnityEngine::UIElements::CollectionViewController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionViewController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SETVIEWCONTROLLER_OFFSET))(this, ED4E809822FDAED2);
		}

		::UnityEngine::UIElements::SortColumnDescriptions* get_sortColumnDescriptions()
		{
			return ((::UnityEngine::UIElements::SortColumnDescriptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_SORTCOLUMNDESCRIPTIONS_OFFSET))(this);
		}

		::System::Void RaiseHeaderContextMenuPopulate(::UnityEngine::UIElements::ContextualMenuPopulateEvent* E69733F733EB6B08, ::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_RAISEHEADERCONTEXTMENUPOPULATE_OFFSET))(this, E69733F733EB6B08, BADA50C22872E992);
		}

		::System::Void set_columns(::UnityEngine::UIElements::Columns* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_COLUMNS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseColumnSortingChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_RAISECOLUMNSORTINGCHANGED_OFFSET))(this);
		}

		::System::Void set_sortColumnDescriptions(::UnityEngine::UIElements::SortColumnDescriptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescriptions*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_SORTCOLUMNDESCRIPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::CollectionViewController* CreateViewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_CREATEVIEWCONTROLLER_OFFSET))(this);
		}

		::System::Void set_sortingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_SET_SORTINGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Columns* get_columns()
		{
			return ((::UnityEngine::UIElements::Columns*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_COLUMNS_OFFSET))(this);
		}

		::UnityEngine::UIElements::MultiColumnListViewController* get_viewController()
		{
			return ((::UnityEngine::UIElements::MultiColumnListViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_GET_VIEWCONTROLLER_OFFSET))(this);
		}
	};
}
