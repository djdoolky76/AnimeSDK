#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class PropertyInfo; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class VolumeParameter; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CREATEVOLUMEPARAMETERWIDGET_B__5_OFFSET UNITYSDK_OFFSET(0x14C845D0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CREATEVOLUMEPARAMETERWIDGET_B__8_OFFSET UNITYSDK_OFFSET(0x14C846E0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C822C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_0_TypeDefinitionIndex = 54154;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Type* parameterType; // 0x10
		::System::Reflection::PropertyInfo* property; // 0x18
		::UnityEngine::Rendering::VolumeParameter* param; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Object*>* _CreateVolumeParameterWidget_b__5()
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CREATEVOLUMEPARAMETERWIDGET_B__5_OFFSET))(this);
		}

		::System::Object* _CreateVolumeParameterWidget_b__8()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS2_0__CREATEVOLUMEPARAMETERWIDGET_B__8_OFFSET))(this);
		}
	};
}
