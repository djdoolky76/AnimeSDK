#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class BoolParameter; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CREATEVOLUMEPARAMETERWIDGET_B__3_OFFSET UNITYSDK_OFFSET(0x14C847C0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CREATEVOLUMEPARAMETERWIDGET_B__4_OFFSET UNITYSDK_OFFSET(0x14C847F0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C822E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_2_TypeDefinitionIndex = 54156;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_2 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::BoolParameter* p; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateVolumeParameterWidget_b__3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CREATEVOLUMEPARAMETERWIDGET_B__3_OFFSET))(this);
		}

		::System::Void _CreateVolumeParameterWidget_b__4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_2__CREATEVOLUMEPARAMETERWIDGET_B__4_OFFSET))(this, E195662459BB85EA);
		}
	};
}
