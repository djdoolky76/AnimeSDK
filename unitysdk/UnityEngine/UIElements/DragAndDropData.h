#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_DRAGANDDROPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x152403E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragAndDropData_TypeDefinitionIndex = 48931;

	class DragAndDropData : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPDATA__CTOR_OFFSET))(this);
		}
	};
}
