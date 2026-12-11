#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class ColorParameter; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CREATEVOLUMEPARAMETERWIDGET_B__1_OFFSET UNITYSDK_OFFSET(0x14C84750)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CREATEVOLUMEPARAMETERWIDGET_B__2_OFFSET UNITYSDK_OFFSET(0x14C84780)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CTOR_OFFSET UNITYSDK_OFFSET(0x14C822D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_1_TypeDefinitionIndex = 54155;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ColorParameter* p; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _CreateVolumeParameterWidget_b__1()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CREATEVOLUMEPARAMETERWIDGET_B__1_OFFSET))(this);
		}

		::System::Void _CreateVolumeParameterWidget_b__2(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_1__CREATEVOLUMEPARAMETERWIDGET_B__2_OFFSET))(this, E195662459BB85EA);
		}
	};
}
