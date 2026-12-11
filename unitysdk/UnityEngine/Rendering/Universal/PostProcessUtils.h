#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class FilmGrain; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREDITHERING_1_OFFSET UNITYSDK_OFFSET(0x14F00F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREDITHERING_OFFSET UNITYSDK_OFFSET(0x14F00EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREFILMGRAIN_1_OFFSET UNITYSDK_OFFSET(0x14F01100)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREFILMGRAIN_OFFSET UNITYSDK_OFFSET(0x14F010A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_SETSOURCESIZE_OFFSET UNITYSDK_OFFSET(0x14F01400)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessUtils_TypeDefinitionIndex = 48412;

	class PostProcessUtils : public ::System::Object
	{
	public:
		static ::System::Int32 ConfigureDithering(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::PostProcessData*, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREDITHERING_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, F5E5245F24835D14, B81365029BF3C26C);
		}

		static ::System::Int32 ConfigureDithering_1(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::System::Int32 ECD90959DD586EEE, ::System::Int32 B258030FD341F706, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::PostProcessData*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREDITHERING_1_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, ECD90959DD586EEE, B258030FD341F706, B81365029BF3C26C);
		}

		static ::System::Void ConfigureFilmGrain(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::FilmGrain* A2EE92131F221271, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::PostProcessData*, ::UnityEngine::Rendering::Universal::FilmGrain*, ::UnityEngine::Camera*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREFILMGRAIN_OFFSET))(AB86B43DFE29D347, A2EE92131F221271, F5E5245F24835D14, B81365029BF3C26C);
		}

		static ::System::Void SetSourceSize(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_SETSOURCESIZE_OFFSET))(BA7C6ED53DB25D8F, A647DED12DEDADCB);
		}

		static ::System::Void ConfigureFilmGrain_1(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::FilmGrain* A2EE92131F221271, ::System::Int32 ECD90959DD586EEE, ::System::Int32 B258030FD341F706, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::PostProcessData*, ::UnityEngine::Rendering::Universal::FilmGrain*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_CONFIGUREFILMGRAIN_1_OFFSET))(AB86B43DFE29D347, A2EE92131F221271, ECD90959DD586EEE, B258030FD341F706, B81365029BF3C26C);
		}
	};
}
