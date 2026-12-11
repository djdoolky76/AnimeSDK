#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class IPointerEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_POINTEREVENTSHELPER_SENDOVEROUT_OFFSET UNITYSDK_OFFSET(0x15244940)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerEventsHelper_TypeDefinitionIndex = 48959;

	class PointerEventsHelper : public ::System::Object
	{
	public:
		static ::System::Void SendOverOut(::UnityEngine::UIElements::VisualElement* EE2BA7AB16AFE121, ::UnityEngine::UIElements::VisualElement* BBCAFB99B0AACDCD, ::UnityEngine::UIElements::IPointerEvent* E8F8E74323FB9A1E, ::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IPointerEvent*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTSHELPER_SENDOVEROUT_OFFSET))(EE2BA7AB16AFE121, BBCAFB99B0AACDCD, E8F8E74323FB9A1E, E9B0D312D0999C8E, F8D25C26F55D96DB);
		}
	};
}
