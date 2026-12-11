#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeView.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }
namespace UnityEngine::UIElements { class MultiColumnTreeViewController; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_CREATEVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1522D5D0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1522DDA0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x1522CBF0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_SORTCOLUMNDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x1522CBE0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_VIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1522D3A0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_RAISECOLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x1522D880)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_RAISEHEADERCONTEXTMENUPOPULATE_OFFSET UNITYSDK_OFFSET(0x1522D8A0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SETVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1522CC00)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x1522D460)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_SORTCOLUMNDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x1522D690)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_SORTINGENABLED_OFFSET UNITYSDK_OFFSET(0x1522D8C0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1522DDE0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1522DA70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnTreeView_TypeDefinitionIndex = 48890;

	class MultiColumnTreeView : public ::UnityEngine::UIElements::BaseTreeView
	{
	public:
		::UnityEngine::UIElements::Columns* m_Columns; // 0x4C0
		::System::Boolean m_SortingEnabled; // 0x4C8
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::SortColumnDescriptions* m_SortColumnDescriptions; // 0x4D0
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortedColumns; // 0x4D8
		::System::Action* columnSortingChanged; // 0x4E0
		::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* headerContextMenuPopulateEvent; // 0x4E8

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW__CTOR_OFFSET))(this, B5C46C0D96B38A6D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW__CTOR_1_OFFSET))(this);
		}

		::UnityEngine::UIElements::SortColumnDescriptions* get_sortColumnDescriptions()
		{
			return ((::UnityEngine::UIElements::SortColumnDescriptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_SORTCOLUMNDESCRIPTIONS_OFFSET))(this);
		}

		::UnityEngine::UIElements::Columns* get_columns()
		{
			return ((::UnityEngine::UIElements::Columns*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_COLUMNS_OFFSET))(this);
		}

		::System::Void SetViewController(::UnityEngine::UIElements::CollectionViewController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionViewController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SETVIEWCONTROLLER_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void set_columns(::UnityEngine::UIElements::Columns* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_COLUMNS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::CollectionViewController* CreateViewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_CREATEVIEWCONTROLLER_OFFSET))(this);
		}

		::System::Void set_sortColumnDescriptions(::UnityEngine::UIElements::SortColumnDescriptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescriptions*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_SORTCOLUMNDESCRIPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseHeaderContextMenuPopulate(::UnityEngine::UIElements::ContextualMenuPopulateEvent* E69733F733EB6B08, ::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_RAISEHEADERCONTEXTMENUPOPULATE_OFFSET))(this, E69733F733EB6B08, BADA50C22872E992);
		}

		::System::Void set_sortingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_SET_SORTINGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseColumnSortingChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_RAISECOLUMNSORTINGCHANGED_OFFSET))(this);
		}

		::System::Void CreateVirtualizationController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::UnityEngine::UIElements::MultiColumnTreeViewController* get_viewController()
		{
			return ((::UnityEngine::UIElements::MultiColumnTreeViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_GET_VIEWCONTROLLER_OFFSET))(this);
		}
	};
}
