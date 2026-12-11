#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class PropertyInfo; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_3__CREATEVOLUMEPARAMETERWIDGET_B__7_OFFSET UNITYSDK_OFFSET(0x14C84820)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C822F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_3_TypeDefinitionIndex = 54157;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_3 : public ::System::Object
	{
	public:
		::System::Reflection::PropertyInfo* nameProp; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_3__CTOR_OFFSET))(this);
		}

		::System::Object* _CreateVolumeParameterWidget_b__7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_3__CREATEVOLUMEPARAMETERWIDGET_B__7_OFFSET))(this);
		}
	};
}
