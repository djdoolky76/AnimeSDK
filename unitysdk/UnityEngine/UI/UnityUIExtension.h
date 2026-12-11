#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class UIBehaviour; }
namespace UnityEngine::UI { class Button; }

#define UNITYENGINE_UI_UNITYUIEXTENSION_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB2890D0)
#define UNITYENGINE_UI_UNITYUIEXTENSION_SETANCHOREDPOSITIONBYCUSTOMPIVOT_OFFSET UNITYSDK_OFFSET(0xB2891A0)
#define UNITYENGINE_UI_UNITYUIEXTENSION_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xB289470)
#define UNITYENGINE_UI_UNITYUIEXTENSION_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xB2893B0)
#define UNITYENGINE_UI_UNITYUIEXTENSION_SETTEXT_OFFSET UNITYSDK_OFFSET(0xB289610)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int UnityUIExtension_TypeDefinitionIndex = 6874;

	class UnityUIExtension : public ::System::Object
	{
	public:
		static ::UnityEngine::RectTransform* GetRectTransform(::UnityEngine::EventSystems::UIBehaviour* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::EventSystems::UIBehaviour*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UNITYUIEXTENSION_GETRECTTRANSFORM_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Void SetAnchoredPositionByCustomPivot(::UnityEngine::RectTransform* A8BA3DF72DCA74F3, ::UnityEngine::Vector3 F68770A2FC71EDBF, ::UnityEngine::Vector2 B8B0D697E50758C5)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UNITYUIEXTENSION_SETANCHOREDPOSITIONBYCUSTOMPIVOT_OFFSET))(A8BA3DF72DCA74F3, F68770A2FC71EDBF, B8B0D697E50758C5);
		}

		static ::System::Void SetInteractable(::UnityEngine::CanvasGroup* A729875DF9D84702, ::System::Boolean BD04136AC50B9D23)
		{
			return ((::System::Void(*)(::UnityEngine::CanvasGroup*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UNITYUIEXTENSION_SETINTERACTABLE_OFFSET))(A729875DF9D84702, BD04136AC50B9D23);
		}

		static ::System::Void SetColor(::UnityEngine::UI::Button* A729875DF9D84702, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Button*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UNITYUIEXTENSION_SETCOLOR_OFFSET))(A729875DF9D84702, E82EDB15B6C516A7);
		}

		static ::System::Void SetText(::UnityEngine::UI::Button* A729875DF9D84702, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Button*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UNITYUIEXTENSION_SETTEXT_OFFSET))(A729875DF9D84702, EE7BAD7D08F5004D);
		}
	};
}
