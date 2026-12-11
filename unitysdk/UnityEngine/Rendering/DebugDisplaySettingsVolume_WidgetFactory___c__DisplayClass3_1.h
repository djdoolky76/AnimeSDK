#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class Volume; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CREATEVOLUMETABLE_B__4_OFFSET UNITYSDK_OFFSET(0x14C853B0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CREATEVOLUMETABLE_B__5_OFFSET UNITYSDK_OFFSET(0x14C85520)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CTOR_OFFSET UNITYSDK_OFFSET(0x14C83580)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_1_TypeDefinitionIndex = 54159;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass3_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Volume* volume; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CTOR_OFFSET))(this);
		}

		::System::Object* _CreateVolumeTable_b__4()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CREATEVOLUMETABLE_B__4_OFFSET))(this);
		}

		::UnityEngine::Object* _CreateVolumeTable_b__5()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS3_1__CREATEVOLUMETABLE_B__5_OFFSET))(this);
		}
	};
}
