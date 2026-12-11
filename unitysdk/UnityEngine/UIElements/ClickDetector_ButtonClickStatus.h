#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_BUTTONCLICKSTATUS_RESET_OFFSET UNITYSDK_OFFSET(0x15283750)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_BUTTONCLICKSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0x15283980)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClickDetector_ButtonClickStatus_TypeDefinitionIndex = 49175;

	class ClickDetector_ButtonClickStatus : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::VisualElement* m_Target; // 0x10
		::UnityEngine::Vector3 m_PointerDownPosition; // 0x18
		::System::Byte _padding0[0x4];
		::System::Int64 m_LastPointerDownTime; // 0x28
		::System::Int32 m_ClickCount; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_BUTTONCLICKSTATUS__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_BUTTONCLICKSTATUS_RESET_OFFSET))(this);
		}
	};
}
