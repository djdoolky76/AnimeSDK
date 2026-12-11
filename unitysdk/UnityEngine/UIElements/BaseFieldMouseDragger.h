#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASEFIELDMOUSEDRAGGER_SETDRAGZONE_OFFSET UNITYSDK_OFFSET(0x1531ED50)
#define UNITYENGINE_UIELEMENTS_BASEFIELDMOUSEDRAGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1531ED40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseFieldMouseDragger_TypeDefinitionIndex = 49494;

	class BaseFieldMouseDragger : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEFIELDMOUSEDRAGGER__CTOR_OFFSET))(this);
		}

		::System::Void SetDragZone(::UnityEngine::UIElements::VisualElement* B797CBC7C9EF9E2D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEFIELDMOUSEDRAGGER_SETDRAGZONE_OFFSET))(this, B797CBC7C9EF9E2D);
		}
	};
}
