#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define UNITYENGINE_UIELEMENTS_TREEITEM_GET_CHILDRENIDS_OFFSET UNITYSDK_OFFSET(0x1520B100)
#define UNITYENGINE_UIELEMENTS_TREEITEM_GET_HASCHILDREN_OFFSET UNITYSDK_OFFSET(0x15208FE0)
#define UNITYENGINE_UIELEMENTS_TREEITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0x1520B0F0)
#define UNITYENGINE_UIELEMENTS_TREEITEM_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x1520B120)
#define UNITYENGINE_UIELEMENTS_TREEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1520B110)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeItem_TypeDefinitionIndex = 48821;

	struct alignas(8) TreeItem
	{
		::System::Int32 _id_k__BackingField; // 0x10
		::System::Int32 _parentId_k__BackingField; // 0x14
		::System::Collections::Generic::IEnumerable_1<::System::Int32>* _childrenIds_k__BackingField; // 0x18

		::System::Void _ctor(::System::Int32 F91819856C862CCF, ::System::Int32 F4EC3E0F3F6A1787, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* F340ED4BCD27EE0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEITEM__CTOR_OFFSET))(this, F91819856C862CCF, F4EC3E0F3F6A1787, F340ED4BCD27EE0A);
		}

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEITEM_GET_ID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* get_childrenIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEITEM_GET_CHILDRENIDS_OFFSET))(this);
		}

		::System::Int32 get_parentId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEITEM_GET_PARENTID_OFFSET))(this);
		}

		::System::Boolean get_hasChildren()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEITEM_GET_HASCHILDREN_OFFSET))(this);
		}
	};
}
