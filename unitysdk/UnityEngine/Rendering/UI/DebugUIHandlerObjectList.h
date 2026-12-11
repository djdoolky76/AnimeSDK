#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x14CEA630)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x14CEA800)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x14CEA820)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_UPDATEVALUELABEL_OFFSET UNITYSDK_OFFSET(0x14CEA650)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEA7D0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerObjectList_TypeDefinitionIndex = 54448;

	class DebugUIHandlerObjectList
	{
	public:
		::System::Int32 m_Index; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST__CTOR_OFFSET))(this);
		}

		::System::Void OnDecrement(::System::Boolean FF929A196CDCEB4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_ONDECREMENT_OFFSET))(this, FF929A196CDCEB4F);
		}

		::System::Void UpdateValueLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_UPDATEVALUELABEL_OFFSET))(this);
		}

		::System::Void OnIncrement(::System::Boolean FF929A196CDCEB4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_ONINCREMENT_OFFSET))(this, FF929A196CDCEB4F);
		}

		::System::Void SetWidget(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLEROBJECTLIST_SETWIDGET_OFFSET))(this, ACB456207E27378A);
		}
	};
}
