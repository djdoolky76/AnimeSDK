#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class VolumeComponent; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_3__CREATEVOLUMETABLE_B__10_OFFSET UNITYSDK_OFFSET(0x14C85530)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C84EF0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_3_TypeDefinitionIndex = 54161;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_3 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::UnityEngine::Rendering::VolumeComponent* component; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_3__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateVolumeTable_b__10()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_3__CREATEVOLUMETABLE_B__10_OFFSET))(this);
		}
	};
}
