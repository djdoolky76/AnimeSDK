#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropPosition.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151D32F0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x151D28E0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D33A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewDragger_DragPosition_TypeDefinitionIndex = 48587;

	struct alignas(8) ListViewDragger_DragPosition
	{
		::System::Int32 insertAtIndex; // 0x10
		::System::Int32 parentId; // 0x14
		::System::Int32 childIndex; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::ReusableCollectionItem* recycledItem; // 0x20
		::UnityEngine::UIElements::DragAndDropPosition dropPosition; // 0x28

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::ListViewDragger_DragPosition EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ListViewDragger_DragPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_DRAGPOSITION_GETHASHCODE_OFFSET))(this);
		}
	};
}
