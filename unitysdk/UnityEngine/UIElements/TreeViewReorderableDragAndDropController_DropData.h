#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DROPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x151D6270)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeViewReorderableDragAndDropController_DropData_TypeDefinitionIndex = 48602;

	class TreeViewReorderableDragAndDropController_DropData : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* expandedIdsBeforeDrag; // 0x10
		::Il2CppArray<::System::Int32>* draggedIds; // 0x18
		::System::Int32 lastItemId; // 0x20
		::System::Single expandItemBeginTimerMs; // 0x24
		::UnityEngine::Vector2 expandItemBeginPosition; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEWREORDERABLEDRAGANDDROPCONTROLLER_DROPDATA__CTOR_OFFSET))(this);
		}
	};
}
