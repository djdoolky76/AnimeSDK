#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"
#include "unitysdk/UnityEngine/UIElements/ColumnsDataType.h"
#include "unitysdk/UnityEngine/UIElements/Columns_StretchMode.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Column; }

#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x15338190)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNADDED_OFFSET UNITYSDK_OFFSET(0x15338B10)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x15339490)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNREMOVED_OFFSET UNITYSDK_OFFSET(0x1533A080)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNREORDERED_OFFSET UNITYSDK_OFFSET(0x15338C80)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x15338980)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ADD_OFFSET UNITYSDK_OFFSET(0x15338D20)
#define UNITYENGINE_UIELEMENTS_COLUMNS_CLEAR_OFFSET UNITYSDK_OFFSET(0x15339A00)
#define UNITYENGINE_UIELEMENTS_COLUMNS_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x15339B90)
#define UNITYENGINE_UIELEMENTS_COLUMNS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x15338220)
#define UNITYENGINE_UIELEMENTS_COLUMNS_COPYTO_OFFSET UNITYSDK_OFFSET(0x15339750)
#define UNITYENGINE_UIELEMENTS_COLUMNS_DIRTYVISIBLECOLUMNS_OFFSET UNITYSDK_OFFSET(0x15337D20)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x15337F90)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x15337E40)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_DISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x153330A0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x153395B0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x153393E0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x153382D0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_PRIMARYCOLUMNNAME_OFFSET UNITYSDK_OFFSET(0x15338AA0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_REORDERABLE_OFFSET UNITYSDK_OFFSET(0x15339660)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_RESIZABLE_OFFSET UNITYSDK_OFFSET(0x15338D10)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_RESIZEPREVIEW_OFFSET UNITYSDK_OFFSET(0x15338C40)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_STRETCHMODE_OFFSET UNITYSDK_OFFSET(0x15338BA0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_GET_VISIBLELIST_OFFSET UNITYSDK_OFFSET(0x15333790)
#define UNITYENGINE_UIELEMENTS_COLUMNS_INDEXOF_OFFSET UNITYSDK_OFFSET(0x15332D10)
#define UNITYENGINE_UIELEMENTS_COLUMNS_INITORDERCOLUMNS_OFFSET UNITYSDK_OFFSET(0x15338AB0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_INSERT_OFFSET UNITYSDK_OFFSET(0x15338DD0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ISPRIMARY_OFFSET UNITYSDK_OFFSET(0x15338030)
#define UNITYENGINE_UIELEMENTS_COLUMNS_NOTIFYCHANGE_OFFSET UNITYSDK_OFFSET(0x15338710)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ONCOLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x153396A0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_ONCOLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x15339110)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x15339FC0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNADDED_OFFSET UNITYSDK_OFFSET(0x15338A10)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x1533A110)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNREMOVED_OFFSET UNITYSDK_OFFSET(0x15339520)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNREORDERED_OFFSET UNITYSDK_OFFSET(0x15338BB0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x15339F30)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_OFFSET UNITYSDK_OFFSET(0x15339130)
#define UNITYENGINE_UIELEMENTS_COLUMNS_REORDERDISPLAY_OFFSET UNITYSDK_OFFSET(0x15339820)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SET_PRIMARYCOLUMNNAME_OFFSET UNITYSDK_OFFSET(0x15338660)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SET_REORDERABLE_OFFSET UNITYSDK_OFFSET(0x15338730)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SET_RESIZABLE_OFFSET UNITYSDK_OFFSET(0x15338C50)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SET_RESIZEPREVIEW_OFFSET UNITYSDK_OFFSET(0x1533A050)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SET_STRETCHMODE_OFFSET UNITYSDK_OFFSET(0x15339670)
#define UNITYENGINE_UIELEMENTS_COLUMNS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x15337EF0)
#define UNITYENGINE_UIELEMENTS_COLUMNS_UPDATEVISIBLECOLUMNS_OFFSET UNITYSDK_OFFSET(0x15338760)
#define UNITYENGINE_UIELEMENTS_COLUMNS__CTOR_OFFSET UNITYSDK_OFFSET(0x15337D80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Columns_TypeDefinitionIndex = 49538;

	class Columns : public ::System::Object
	{
	public:
		::System::Collections::Generic::IList_1<::UnityEngine::UIElements::Column*>* m_Columns; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_DisplayColumns; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_VisibleColumns; // 0x20
		::System::Boolean m_VisibleColumnsDirty; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::Columns_StretchMode m_StretchMode; // 0x2C
		::System::Boolean m_Reorderable; // 0x30
		::System::Boolean m_Resizable; // 0x31
		::System::Boolean m_ResizePreview; // 0x32
		::System::Byte _padding1[0x5];
		::System::String* m_PrimaryColumnName; // 0x38
		::System::Action_1<::UnityEngine::UIElements::ColumnsDataType>* changed; // 0x40
		::System::Action_2<::UnityEngine::UIElements::Column*, ::System::Int32>* columnAdded; // 0x48
		::System::Action_1<::UnityEngine::UIElements::Column*>* columnRemoved; // 0x50
		::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* columnChanged; // 0x58
		::System::Action_1<::UnityEngine::UIElements::Column*>* columnResized; // 0x60
		::System::Action_3<::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32>* columnReordered; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS__CTOR_OFFSET))(this);
		}

		::System::Void DirtyVisibleColumns()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_DIRTYVISIBLECOLUMNS_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_COUNT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean IsPrimary(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ISPRIMARY_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void add_changed(::System::Action_1<::UnityEngine::UIElements::ColumnsDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ColumnsDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Contains(::UnityEngine::UIElements::Column* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::UnityEngine::UIElements::Column* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::UIElements::Column*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_primaryColumnName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SET_PRIMARYCOLUMNNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_reorderable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SET_REORDERABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::Column*>* get_visibleList()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::Column*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_VISIBLELIST_OFFSET))(this);
		}

		::System::Void add_columnResized(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNRESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_columnAdded(::System::Action_2<::UnityEngine::UIElements::Column*, ::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNADDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void NotifyChange(::UnityEngine::UIElements::ColumnsDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ColumnsDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_NOTIFYCHANGE_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* get_primaryColumnName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_PRIMARYCOLUMNNAME_OFFSET))(this);
		}

		::System::Void UpdateVisibleColumns()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_UPDATEVISIBLECOLUMNS_OFFSET))(this);
		}

		::System::Void add_columnAdded(::System::Action_2<::UnityEngine::UIElements::Column*, ::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNADDED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Columns_StretchMode get_stretchMode()
		{
			return ((::UnityEngine::UIElements::Columns_StretchMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_STRETCHMODE_OFFSET))(this);
		}

		::System::Void remove_columnReordered(::System::Action_3<::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNREORDERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_resizePreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_RESIZEPREVIEW_OFFSET))(this);
		}

		::System::Void set_resizable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SET_RESIZABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_columnReordered(::System::Action_3<::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNREORDERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_resizable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_RESIZABLE_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::UIElements::Column* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnColumnResized(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ONCOLUMNRESIZED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_INSERT_OFFSET))(this, A49D34EC4D431153, BADA50C22872E992);
		}

		::System::Int32 IndexOf(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_INDEXOF_OFFSET))(this, BADA50C22872E992);
		}

		::UnityEngine::UIElements::Column* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::Column*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::Column*>* get_displayList()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::Column*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_DISPLAYLIST_OFFSET))(this);
		}

		::System::Void add_columnChanged(::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_columnRemoved(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNREMOVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean get_reorderable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GET_REORDERABLE_OFFSET))(this);
		}

		::System::Void set_stretchMode(::UnityEngine::UIElements::Columns_StretchMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns_StretchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SET_STRETCHMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnColumnChanged(::UnityEngine::UIElements::Column* BADA50C22872E992, ::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ONCOLUMNCHANGED_OFFSET))(this, BADA50C22872E992, F001312809ED3B48);
		}

		::System::Void CopyTo(::Il2CppArray<::UnityEngine::UIElements::Column*>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::Column*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Void ReorderDisplay(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REORDERDISPLAY_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_CLEAR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::Column*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::Column*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Contains_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_CONTAINS_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void remove_columnResized(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNRESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitOrderColumns()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_INITORDERCOLUMNS_OFFSET))(this);
		}

		::System::Void remove_changed(::System::Action_1<::UnityEngine::UIElements::ColumnsDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ColumnsDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Remove(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void set_resizePreview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_SET_RESIZEPREVIEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_columnRemoved(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_ADD_COLUMNREMOVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_columnChanged(::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS_REMOVE_COLUMNCHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
