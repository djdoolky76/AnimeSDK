#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEADDITIONALWIREFRAMESHADERVIEWS_OFFSET UNITYSDK_OFFSET(0x14EC72E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEHDR_OFFSET UNITYSDK_OFFSET(0x14EC7DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAPOVERLAYSIZE_OFFSET UNITYSDK_OFFSET(0x14EC6FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAPOVERLAYS_OFFSET UNITYSDK_OFFSET(0x14EC6E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAXOVERDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x14EC77C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMSAA_OFFSET UNITYSDK_OFFSET(0x14EC7CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEOVERDRAWMODE_OFFSET UNITYSDK_OFFSET(0x14EC7600)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALIDATIONCHANNELS_OFFSET UNITYSDK_OFFSET(0x14EC8380)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALIDATIONMODE_OFFSET UNITYSDK_OFFSET(0x14EC8130)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALUERANGEMAX_OFFSET UNITYSDK_OFFSET(0x14EC8660)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALUERANGEMIN_OFFSET UNITYSDK_OFFSET(0x14EC8540)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPOSTPROCESSING_OFFSET UNITYSDK_OFFSET(0x14EC7B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATETAADEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14EC7EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEWIREFRAMENOTSUPPORTEDWARNING_OFFSET UNITYSDK_OFFSET(0x14EC7530)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_WidgetFactory_TypeDefinitionIndex = 48292;

	class DebugDisplaySettingsRendering_WidgetFactory : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMapOverlays(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAPOVERLAYS_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMapOverlaySize(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAPOVERLAYSIZE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAdditionalWireframeShaderViews(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEADDITIONALWIREFRAMESHADERVIEWS_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateWireframeNotSupportedWarning(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEWIREFRAMENOTSUPPORTEDWARNING_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateOverdrawMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEOVERDRAWMODE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMaxOverdrawCount(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMAXOVERDRAWCOUNT_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreatePostProcessing(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPOSTPROCESSING_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMSAA(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEMSAA_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateHDR(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEHDR_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateTaaDebugMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATETAADEBUGMODE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreatePixelValidationMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALIDATIONMODE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreatePixelValidationChannels(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALIDATIONCHANNELS_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreatePixelValueRangeMin(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALUERANGEMIN_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreatePixelValueRangeMax(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY_CREATEPIXELVALUERANGEMAX_OFFSET))(F67408ECACB668A2);
		}
	};
}
