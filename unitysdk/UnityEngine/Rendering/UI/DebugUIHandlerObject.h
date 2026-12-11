#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/UI/DebugUIHandlerWidget.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::UI { class Text; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x14CBCEC0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x14CBD050)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x14CBCF60)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBCF30)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerObject_TypeDefinitionIndex = 54368;

	class DebugUIHandlerObject : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget
	{
	public:
		::UnityEngine::UI::Text* nameLabel; // 0x60
		::UnityEngine::UI::Text* valueLabel; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT__CTOR_OFFSET))(this);
		}

		::System::Void OnDeselection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_ONDESELECTION_OFFSET))(this);
		}

		::System::Void SetWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_SETWIDGET_OFFSET))(this, ACB456207E27378A);
		}

		::System::Boolean OnSelection(::System::Boolean B95287BA39446E4F, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* F7ABEE4CFFBFE972)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECT_ONSELECTION_OFFSET))(this, B95287BA39446E4F, F7ABEE4CFFBFE972);
		}
	};
}
