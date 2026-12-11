#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume_SettingsPanel; }
namespace UnityEngine::Rendering { class DebugUI_EnumField; }
namespace UnityEngine::Rendering { class DebugUI_ObjectPopupField; }
namespace UnityEngine::Rendering { class DebugUI_Table; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering { class VolumeParameter; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATECAMERASELECTOR_OFFSET UNITYSDK_OFFSET(0x14C818B0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATECOMPONENTSELECTOR_OFFSET UNITYSDK_OFFSET(0x14C811D0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATEVOLUMEPARAMETERWIDGET_OFFSET UNITYSDK_OFFSET(0x14C81A00)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATEVOLUMETABLE_OFFSET UNITYSDK_OFFSET(0x14C82300)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory_TypeDefinitionIndex = 54162;

	class DebugDisplaySettingsVolume_WidgetFactory : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_EnumField* CreateComponentSelector(::UnityEngine::Rendering::DebugDisplaySettingsVolume_SettingsPanel* F67408ECACB668A2, ::System::Action_2<::System::Object*, ::System::Int32>* BEE74F78449C8C92)
		{
			return ((::UnityEngine::Rendering::DebugUI_EnumField*(*)(::UnityEngine::Rendering::DebugDisplaySettingsVolume_SettingsPanel*, ::System::Action_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATECOMPONENTSELECTOR_OFFSET))(F67408ECACB668A2, BEE74F78449C8C92);
		}

		static ::UnityEngine::Rendering::DebugUI_ObjectPopupField* CreateCameraSelector(::UnityEngine::Rendering::DebugDisplaySettingsVolume_SettingsPanel* F67408ECACB668A2, ::System::Action_2<::System::Object*, ::UnityEngine::Object*>* BEE74F78449C8C92)
		{
			return ((::UnityEngine::Rendering::DebugUI_ObjectPopupField*(*)(::UnityEngine::Rendering::DebugDisplaySettingsVolume_SettingsPanel*, ::System::Action_2<::System::Object*, ::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATECAMERASELECTOR_OFFSET))(F67408ECACB668A2, BEE74F78449C8C92);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateVolumeParameterWidget(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::VolumeParameter* BDB1B0C2BB1F3569, ::System::Func_1<::System::Boolean>* B16A0F50991340C3)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::System::String*, ::UnityEngine::Rendering::VolumeParameter*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATEVOLUMEPARAMETERWIDGET_OFFSET))(E72BDBB74FF9E4A2, BDB1B0C2BB1F3569, B16A0F50991340C3);
		}

		static ::UnityEngine::Rendering::DebugUI_Table* CreateVolumeTable(::UnityEngine::Rendering::DebugDisplaySettingsVolume* AB86B43DFE29D347)
		{
			return ((::UnityEngine::Rendering::DebugUI_Table*(*)(::UnityEngine::Rendering::DebugDisplaySettingsVolume*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY_CREATEVOLUMETABLE_OFFSET))(AB86B43DFE29D347);
		}
	};
}
