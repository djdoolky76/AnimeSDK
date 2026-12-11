#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropPosition.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class DragAndDropData; }

#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_CHILDINDEX_OFFSET UNITYSDK_OFFSET(0x152A84C0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_DRAGANDDROPDATA_OFFSET UNITYSDK_OFFSET(0x152A8450)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_DRAGANDDROPPOSITION_OFFSET UNITYSDK_OFFSET(0x152A84F0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_INSERTATINDEX_OFFSET UNITYSDK_OFFSET(0x152A8480)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x152A8490)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_CHILDINDEX_OFFSET UNITYSDK_OFFSET(0x152A84A0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_DRAGANDDROPDATA_OFFSET UNITYSDK_OFFSET(0x152A84D0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_DRAGANDDROPPOSITION_OFFSET UNITYSDK_OFFSET(0x152A84E0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_INSERTATINDEX_OFFSET UNITYSDK_OFFSET(0x152A8460)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_PARENTID_OFFSET UNITYSDK_OFFSET(0x152A84B0)
#define UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x152A8470)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragAndDropArgs_TypeDefinitionIndex = 49218;

	struct alignas(8) DragAndDropArgs
	{
		::System::Object* _target_k__BackingField; // 0x10
		::System::Int32 _insertAtIndex_k__BackingField; // 0x18
		::System::Int32 _parentId_k__BackingField; // 0x1C
		::System::Int32 _childIndex_k__BackingField; // 0x20
		::UnityEngine::UIElements::DragAndDropPosition _dragAndDropPosition_k__BackingField; // 0x24
		::UnityEngine::UIElements::DragAndDropData* _dragAndDropData_k__BackingField; // 0x28

		::UnityEngine::UIElements::DragAndDropData* get_dragAndDropData()
		{
			return ((::UnityEngine::UIElements::DragAndDropData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_DRAGANDDROPDATA_OFFSET))(this);
		}

		::System::Void set_insertAtIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_INSERTATINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_target(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_insertAtIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_INSERTATINDEX_OFFSET))(this);
		}

		::System::Int32 get_parentId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_PARENTID_OFFSET))(this);
		}

		::System::Void set_childIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_CHILDINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_parentId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_PARENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_childIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_CHILDINDEX_OFFSET))(this);
		}

		::System::Void set_dragAndDropData(::UnityEngine::UIElements::DragAndDropData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DragAndDropData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_DRAGANDDROPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_dragAndDropPosition(::UnityEngine::UIElements::DragAndDropPosition E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DragAndDropPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_SET_DRAGANDDROPPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::DragAndDropPosition get_dragAndDropPosition()
		{
			return ((::UnityEngine::UIElements::DragAndDropPosition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPARGS_GET_DRAGANDDROPPOSITION_OFFSET))(this);
		}
	};
}
