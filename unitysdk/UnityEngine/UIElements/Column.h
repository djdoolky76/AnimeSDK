#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Background.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_COLUMN_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x15332B90)
#define UNITYENGINE_UIELEMENTS_COLUMN_ADD_RESIZED_OFFSET UNITYSDK_OFFSET(0x153335C0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GETMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x15333590)
#define UNITYENGINE_UIELEMENTS_COLUMN_GETMINWIDTH_OFFSET UNITYSDK_OFFSET(0x15332B50)
#define UNITYENGINE_UIELEMENTS_COLUMN_GETWIDTH_OFFSET UNITYSDK_OFFSET(0x153337B0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_BINDCELL_OFFSET UNITYSDK_OFFSET(0x153334C0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_BINDHEADER_OFFSET UNITYSDK_OFFSET(0x15333580)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_COLLECTION_OFFSET UNITYSDK_OFFSET(0x15332F00)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_DESIREDWIDTH_OFFSET UNITYSDK_OFFSET(0x15333350)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_DESTROYCELL_OFFSET UNITYSDK_OFFSET(0x15333180)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_DESTROYHEADER_OFFSET UNITYSDK_OFFSET(0x15332E10)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_DISPLAYINDEX_OFFSET UNITYSDK_OFFSET(0x15332FB0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_ICON_OFFSET UNITYSDK_OFFSET(0x15333270)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x15332C50)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_MAKECELL_OFFSET UNITYSDK_OFFSET(0x15332C40)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_MAKEHEADER_OFFSET UNITYSDK_OFFSET(0x15332B70)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x15332C30)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x153335B0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15332B80)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_OPTIONAL_OFFSET UNITYSDK_OFFSET(0x153333F0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_RESIZABLE_OFFSET UNITYSDK_OFFSET(0x15332E00)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_SORTABLE_OFFSET UNITYSDK_OFFSET(0x15332F20)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_STRETCHABLE_OFFSET UNITYSDK_OFFSET(0x15332F10)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x15333140)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_UNBINDCELL_OFFSET UNITYSDK_OFFSET(0x15333130)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_UNBINDHEADER_OFFSET UNITYSDK_OFFSET(0x15333290)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_VISIBLEINDEX_OFFSET UNITYSDK_OFFSET(0x153336E0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x15332DF0)
#define UNITYENGINE_UIELEMENTS_COLUMN_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x15333260)
#define UNITYENGINE_UIELEMENTS_COLUMN_NOTIFYCHANGE_OFFSET UNITYSDK_OFFSET(0x15332ED0)
#define UNITYENGINE_UIELEMENTS_COLUMN_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x15333650)
#define UNITYENGINE_UIELEMENTS_COLUMN_REMOVE_RESIZED_OFFSET UNITYSDK_OFFSET(0x15333360)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_COLLECTION_OFFSET UNITYSDK_OFFSET(0x15332C20)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_DESIREDWIDTH_OFFSET UNITYSDK_OFFSET(0x15332EA0)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_MAKECELL_OFFSET UNITYSDK_OFFSET(0x15333400)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_MAKEHEADER_OFFSET UNITYSDK_OFFSET(0x15332F30)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x15333210)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x153331C0)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_NAME_OFFSET UNITYSDK_OFFSET(0x153332A0)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_OPTIONAL_OFFSET UNITYSDK_OFFSET(0x15333800)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_RESIZABLE_OFFSET UNITYSDK_OFFSET(0x15333100)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_SORTABLE_OFFSET UNITYSDK_OFFSET(0x153337D0)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_STRETCHABLE_OFFSET UNITYSDK_OFFSET(0x15333190)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x153334D0)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x15333150)
#define UNITYENGINE_UIELEMENTS_COLUMN_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x15332E20)
#define UNITYENGINE_UIELEMENTS_COLUMN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15333480)
#define UNITYENGINE_UIELEMENTS_COLUMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15332DC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Column_TypeDefinitionIndex = 49529;

	class Column : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_k_InvalidTemplateError()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Column_TypeDefinitionIndex)->GetStaticField(0x21B20, 2);
		}
		::System::String* m_Name; // 0x10
		::System::String* m_Title; // 0x18
		::UnityEngine::UIElements::Background m_Icon; // 0x20
		::System::Boolean m_Visible; // 0x40
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::Length m_Width; // 0x44
		::UnityEngine::UIElements::Length m_MinWidth; // 0x4C
		::UnityEngine::UIElements::Length m_MaxWidth; // 0x54
		::System::Single m_DesiredWidth; // 0x5C
		::System::Boolean m_Stretchable; // 0x60
		::System::Boolean m_Sortable; // 0x61
		::System::Boolean m_Optional; // 0x62
		::System::Boolean m_Resizable; // 0x63
		::System::Byte _padding1[0x4];
		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeHeader; // 0x68
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* m_BindHeader; // 0x70
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* m_UnbindHeader; // 0x78
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* m_DestroyHeader; // 0x80
		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* m_MakeCell; // 0x88
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* m_BindCell; // 0x90
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* m_UnbindCellItem; // 0x98
		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* _destroyCell_k__BackingField; // 0xA0
		::UnityEngine::UIElements::Columns* _collection_k__BackingField; // 0xA8
		::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* changed; // 0xB0
		::System::Action_1<::UnityEngine::UIElements::Column*>* resized; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN__CCTOR_OFFSET))();
		}

		::System::Single GetMinWidth(::System::Single BB2EFE93436C5CC3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GETMINWIDTH_OFFSET))(this, BB2EFE93436C5CC3);
		}

		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeHeader()
		{
			return ((::System::Func_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_MAKEHEADER_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_NAME_OFFSET))(this);
		}

		::System::Void add_changed(::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_ADD_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_collection(::UnityEngine::UIElements::Columns* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_COLLECTION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Length get_maxWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_MAXWIDTH_OFFSET))(this);
		}

		::System::Func_1<::UnityEngine::UIElements::VisualElement*>* get_makeCell()
		{
			return ((::System::Func_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_MAKECELL_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean get_visible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_VISIBLE_OFFSET))(this);
		}

		::System::Boolean get_resizable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_RESIZABLE_OFFSET))(this);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_destroyHeader()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_DESTROYHEADER_OFFSET))(this);
		}

		::System::Void set_width(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Columns* get_collection()
		{
			return ((::UnityEngine::UIElements::Columns*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_COLLECTION_OFFSET))(this);
		}

		::System::Boolean get_stretchable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_STRETCHABLE_OFFSET))(this);
		}

		::System::Boolean get_sortable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_SORTABLE_OFFSET))(this);
		}

		::System::Void set_makeHeader(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_MAKEHEADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_displayIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_DISPLAYINDEX_OFFSET))(this);
		}

		::System::Void set_resizable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_RESIZABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_unbindCell()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_UNBINDCELL_OFFSET))(this);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_visible(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_VISIBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_destroyCell()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_DESTROYCELL_OFFSET))(this);
		}

		::System::Void set_stretchable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_STRETCHABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_minWidth(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_MINWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxWidth(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_MAXWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Length get_width()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_WIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::Background get_icon()
		{
			return ((::UnityEngine::UIElements::Background(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_ICON_OFFSET))(this);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_unbindHeader()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_UNBINDHEADER_OFFSET))(this);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_desiredWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_DESIREDWIDTH_OFFSET))(this);
		}

		::System::Void NotifyChange(::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_NOTIFYCHANGE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void remove_resized(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_REMOVE_RESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_optional()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_OPTIONAL_OFFSET))(this);
		}

		::System::Void set_makeCell(::System::Func_1<::UnityEngine::UIElements::VisualElement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_MAKECELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_desiredWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_DESIREDWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>* get_bindCell()
		{
			return ((::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_BINDCELL_OFFSET))(this);
		}

		::System::Void set_title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::UnityEngine::UIElements::VisualElement*>* get_bindHeader()
		{
			return ((::System::Action_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_BINDHEADER_OFFSET))(this);
		}

		::System::Single GetMaxWidth(::System::Single BB2EFE93436C5CC3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GETMAXWIDTH_OFFSET))(this, BB2EFE93436C5CC3);
		}

		::UnityEngine::UIElements::Length get_minWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_MINWIDTH_OFFSET))(this);
		}

		::System::Void add_resized(::System::Action_1<::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_ADD_RESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_changed(::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_REMOVE_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_visibleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GET_VISIBLEINDEX_OFFSET))(this);
		}

		::System::Single GetWidth(::System::Single BB2EFE93436C5CC3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_GETWIDTH_OFFSET))(this, BB2EFE93436C5CC3);
		}

		::System::Void set_sortable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_SORTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_optional(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMN_SET_OPTIONAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
