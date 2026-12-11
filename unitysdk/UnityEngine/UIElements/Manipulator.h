#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_MANIPULATOR_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x151C0410)
#define UNITYENGINE_UIELEMENTS_MANIPULATOR_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x151F7710)
#define UNITYENGINE_UIELEMENTS_MANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151C0090)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Manipulator_TypeDefinitionIndex = 48721;

	class Manipulator : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::VisualElement* m_Target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_target()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATOR_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_target(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATOR_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
