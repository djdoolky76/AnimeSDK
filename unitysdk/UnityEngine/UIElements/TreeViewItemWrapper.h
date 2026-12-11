#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/TreeItem.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_CHILDRENIDS_OFFSET UNITYSDK_OFFSET(0x15208FA0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_HASCHILDREN_OFFSET UNITYSDK_OFFSET(0x15208FD0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_ID_OFFSET UNITYSDK_OFFSET(0x15208FB0)
#define UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x15208FC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeViewItemWrapper_TypeDefinitionIndex = 48809;

	struct alignas(4) TreeViewItemWrapper
	{
		::UnityEngine::UIElements::TreeItem item; // 0x10
		::System::Int32 depth; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::TreeItem BFADF3D8BE4A3DE6, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TreeItem, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER__CTOR_OFFSET))(this, BFADF3D8BE4A3DE6, E3BFEC822C6B4AC6);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* get_childrenIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_CHILDRENIDS_OFFSET))(this);
		}

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_ID_OFFSET))(this);
		}

		::System::Boolean get_hasChildren()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWITEMWRAPPER_GET_HASCHILDREN_OFFSET))(this);
		}
	};
}
