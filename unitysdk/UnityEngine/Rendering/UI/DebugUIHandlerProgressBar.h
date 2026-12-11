#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/UI/DebugUIHandlerWidget.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Rendering { class DebugUI_ProgressBarValue; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::UI { class Text; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x14CFA770)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CFA7F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x14CFA7B0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x14CFA640)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0x14CFA480)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CFA6F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFA6C0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerProgressBar_TypeDefinitionIndex = 54484;

	class DebugUIHandlerProgressBar : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget
	{
	public:
		::UnityEngine::UI::Text* nameLabel; // 0x60
		::UnityEngine::UI::Text* valueLabel; // 0x68
		::UnityEngine::RectTransform* progressBarRect; // 0x70
		::UnityEngine::Rendering::DebugUI_ProgressBarValue* m_Value; // 0x78
		::System::Single m_Timer; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR__CTOR_OFFSET))(this);
		}

		::System::Void UpdateValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_UPDATEVALUE_OFFSET))(this);
		}

		::System::Void SetWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_SETWIDGET_OFFSET))(this, ACB456207E27378A);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_UPDATE_OFFSET))(this);
		}

		::System::Void OnDeselection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONDESELECTION_OFFSET))(this);
		}

		::System::Boolean OnSelection(::System::Boolean B95287BA39446E4F, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* F7ABEE4CFFBFE972)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONSELECTION_OFFSET))(this, B95287BA39446E4F, F7ABEE4CFFBFE972);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPROGRESSBAR_ONENABLE_OFFSET))(this);
		}
	};
}
