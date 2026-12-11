#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/UI/DebugUIHandlerWidget.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine::Rendering { class DebugUI_MessageBox; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::UI { class Text; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x14C91FF0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x14C91E20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C91DF0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x14C91DC0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerMessageBox_TypeDefinitionIndex = 54208;

	class DebugUIHandlerMessageBox : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget
	{
	public:
		static ::UnityEngine::Color32* StaticGet_k_WarningBackgroundColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(DebugUIHandlerMessageBox_TypeDefinitionIndex)->GetStaticField(0xAB50, 1);
		}
		static ::UnityEngine::Color32* StaticGet_k_ErrorTextColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(DebugUIHandlerMessageBox_TypeDefinitionIndex)->GetStaticField(0xAB54, 1);
		}
		static ::UnityEngine::Color32* StaticGet_k_ErrorBackgroundColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(DebugUIHandlerMessageBox_TypeDefinitionIndex)->GetStaticField(0xAB58, 1);
		}
		static ::UnityEngine::Color32* StaticGet_k_WarningTextColor()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(DebugUIHandlerMessageBox_TypeDefinitionIndex)->GetStaticField(0xAB5C, 1);
		}
		::UnityEngine::UI::Text* nameLabel; // 0x60
		::UnityEngine::Rendering::DebugUI_MessageBox* m_Field; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX__CCTOR_OFFSET))();
		}

		::System::Void SetWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX_SETWIDGET_OFFSET))(this, ACB456207E27378A);
		}

		::System::Boolean OnSelection(::System::Boolean B95287BA39446E4F, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* F7ABEE4CFFBFE972)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERMESSAGEBOX_ONSELECTION_OFFSET))(this, B95287BA39446E4F, F7ABEE4CFFBFE972);
		}
	};
}
