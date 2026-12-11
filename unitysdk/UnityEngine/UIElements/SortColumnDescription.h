#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/SortDirection.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class Column; }

#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x151DCA70)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMNINDEX_OFFSET UNITYSDK_OFFSET(0x151F77B0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMNNAME_OFFSET UNITYSDK_OFFSET(0x151F7770)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMN_OFFSET UNITYSDK_OFFSET(0x151F7800)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x151F7820)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x151DC930)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMNINDEX_OFFSET UNITYSDK_OFFSET(0x151F7780)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMNNAME_OFFSET UNITYSDK_OFFSET(0x151F7990)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMN_OFFSET UNITYSDK_OFFSET(0x151F77C0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x151F77D0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151F7830)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x151F78A0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151F7810)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SortColumnDescription_TypeDefinitionIndex = 48728;

	class SortColumnDescription : public ::System::Object
	{
	public:
		::System::Int32 m_ColumnIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* m_ColumnName; // 0x18
		::UnityEngine::UIElements::SortDirection m_SortDirection; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::Column* _column_k__BackingField; // 0x28
		::System::Action_1<::UnityEngine::UIElements::SortColumnDescription*>* changed; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 F3A97667E65EBAC2, ::UnityEngine::UIElements::SortDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::SortDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_1_OFFSET))(this, F3A97667E65EBAC2, EB43923D60F530A4);
		}

		::System::Void _ctor_2(::System::String* A94B1E78DB76E132, ::UnityEngine::UIElements::SortDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::SortDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION__CTOR_2_OFFSET))(this, A94B1E78DB76E132, EB43923D60F530A4);
		}

		::System::String* get_columnName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMNNAME_OFFSET))(this);
		}

		::System::Void set_columnIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_columnIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMNINDEX_OFFSET))(this);
		}

		::System::Void set_column(::UnityEngine::UIElements::Column* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_direction(::UnityEngine::UIElements::SortDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Column* get_column()
		{
			return ((::UnityEngine::UIElements::Column*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_COLUMN_OFFSET))(this);
		}

		::System::Void add_changed(::System::Action_1<::UnityEngine::UIElements::SortColumnDescription*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_ADD_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::SortDirection get_direction()
		{
			return ((::UnityEngine::UIElements::SortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void set_columnName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_SET_COLUMNNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_changed(::System::Action_1<::UnityEngine::UIElements::SortColumnDescription*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTION_REMOVE_CHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
