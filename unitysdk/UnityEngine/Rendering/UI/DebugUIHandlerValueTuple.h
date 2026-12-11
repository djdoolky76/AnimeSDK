#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/UI/DebugUIHandlerWidget.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class DebugUI_ValueTuple; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::UI { class Text; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x14C78AA0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14C78340)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x14C78AE0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x14C786C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_UPDATEVALUELABELS_OFFSET UNITYSDK_OFFSET(0x14C78350)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C78230)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C78220)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C78660)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerValueTuple_TypeDefinitionIndex = 54123;

	class DebugUIHandlerValueTuple : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget
	{
	public:
		static ::UnityEngine::Color* StaticGet_k_ZeroColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(DebugUIHandlerValueTuple_TypeDefinitionIndex)->GetStaticField(0xAB70, 1);
		}
		// static const ::System::Single k_XOffset; // 0x0
		::UnityEngine::UI::Text* nameLabel; // 0x60
		::UnityEngine::UI::Text* valueLabel; // 0x68
		::UnityEngine::Rendering::DebugUI_ValueTuple* m_Field; // 0x70
		::Il2CppArray<::UnityEngine::UI::Text*>* valueElements; // 0x78
		::System::Single m_Timer; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateValueLabels()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_UPDATEVALUELABELS_OFFSET))(this);
		}

		::System::Void SetWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_SETWIDGET_OFFSET))(this, ACB456207E27378A);
		}

		::System::Void OnDeselection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONDESELECTION_OFFSET))(this);
		}

		::System::Boolean OnSelection(::System::Boolean B95287BA39446E4F, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* F7ABEE4CFFBFE972)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVALUETUPLE_ONSELECTION_OFFSET))(this, B95287BA39446E4F, F7ABEE4CFFBFE972);
		}
	};
}
