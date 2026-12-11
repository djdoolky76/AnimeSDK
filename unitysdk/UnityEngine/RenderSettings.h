#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/AmbientMode.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/Rendering/SphericalHarmonicsL2.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTEQUATORCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E4C0)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTEQUATORCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E590)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E540)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E510)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTPROBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E5C0)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTPROBE_OFFSET UNITYSDK_OFFSET(0x1503E5F0)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTSKYCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E500)
#define UNITYENGINE_RENDERSETTINGS_GET_AMBIENTSKYCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E4D0)
#define UNITYENGINE_RENDERSETTINGS_GET_REFLECTIONINTENSITY_OFFSET UNITYSDK_OFFSET(0x1503E690)
#define UNITYENGINE_RENDERSETTINGS_GET_SKYBOX_OFFSET UNITYSDK_OFFSET(0x1503E650)
#define UNITYENGINE_RENDERSETTINGS_GET_SUBTRACTIVESHADOWCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E4B0)
#define UNITYENGINE_RENDERSETTINGS_GET_SUBTRACTIVESHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E480)
#define UNITYENGINE_RENDERSETTINGS_GET_SUN_OFFSET UNITYSDK_OFFSET(0x1503E560)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTEQUATORCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E570)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTEQUATORCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E5D0)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E670)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E680)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTMODE_OFFSET UNITYSDK_OFFSET(0x1503E660)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTSKYCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503E550)
#define UNITYENGINE_RENDERSETTINGS_SET_AMBIENTSKYCOLOR_OFFSET UNITYSDK_OFFSET(0x1503E5E0)
#define UNITYENGINE_RENDERSETTINGS_SET_SUN_OFFSET UNITYSDK_OFFSET(0x1503E580)

namespace UnityEngine
{
	inline static constexpr unsigned int RenderSettings_TypeDefinitionIndex = 52144;

	class RenderSettings : public ::UnityEngine::Object
	{
	public:
		static ::UnityEngine::Color get_subtractiveShadowColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_SUBTRACTIVESHADOWCOLOR_OFFSET))();
		}

		static ::System::Void get_ambientEquatorColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTEQUATORCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::UnityEngine::Color get_ambientSkyColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTSKYCOLOR_OFFSET))();
		}

		static ::System::Void get_ambientSkyColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTSKYCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::UnityEngine::Color get_ambientGroundColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTGROUNDCOLOR_OFFSET))();
		}

		static ::System::Void set_ambientSkyColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTSKYCOLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Light* get_sun()
		{
			return ((::UnityEngine::Light*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_SUN_OFFSET))();
		}

		static ::System::Void get_subtractiveShadowColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_SUBTRACTIVESHADOWCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_ambientEquatorColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTEQUATORCOLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_sun(::UnityEngine::Light* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_SUN_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Color get_ambientEquatorColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTEQUATORCOLOR_OFFSET))();
		}

		static ::System::Void get_ambientProbe_Injected(::UnityEngine::Rendering::SphericalHarmonicsL2& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTPROBE_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_ambientEquatorColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTEQUATORCOLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_ambientSkyColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTSKYCOLOR_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::SphericalHarmonicsL2 get_ambientProbe()
		{
			return ((::UnityEngine::Rendering::SphericalHarmonicsL2(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTPROBE_OFFSET))();
		}

		static ::UnityEngine::Material* get_skybox()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_SKYBOX_OFFSET))();
		}

		static ::System::Void set_ambientMode(::UnityEngine::Rendering::AmbientMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::AmbientMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTMODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void get_ambientGroundColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_AMBIENTGROUNDCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_ambientGroundColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTGROUNDCOLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_ambientGroundColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_SET_AMBIENTGROUNDCOLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single get_reflectionIntensity()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERSETTINGS_GET_REFLECTIONINTENSITY_OFFSET))();
		}
	};
}
