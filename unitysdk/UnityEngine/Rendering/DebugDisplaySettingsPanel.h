#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Flags.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering { class DisplayInfoAttribute; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_ADDWIDGET_OFFSET UNITYSDK_OFFSET(0x14D0E5A0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D0E540)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D0E500)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x14D0E650)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x14D0E690)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_PANELNAME_OFFSET UNITYSDK_OFFSET(0x14D0E580)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_WIDGETS_OFFSET UNITYSDK_OFFSET(0x14D0E660)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0E3D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsPanel_TypeDefinitionIndex = 54565;

	class DebugDisplaySettingsPanel : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DisplayInfoAttribute* m_DisplayInfo; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* m_Widgets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_DISPOSE_OFFSET))(this);
		}

		::System::String* get_PanelName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_PANELNAME_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_CLEAR_OFFSET))(this);
		}

		::System::Void AddWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_ADDWIDGET_OFFSET))(this, ACB456207E27378A);
		}

		::UnityEngine::Rendering::DebugUI_Flags get_Flags()
		{
			return ((::UnityEngine::Rendering::DebugUI_Flags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_FLAGS_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_Widgets()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_WIDGETS_OFFSET))(this);
		}

		::System::Int32 get_Order()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSPANEL_GET_ORDER_OFFSET))(this);
		}
	};
}
