#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessInjectionPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define CUSTOMPOSTPROCESSUTILS_GETCAMERARENDERTEXTUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E3C9C0)
#define CUSTOMPOSTPROCESSUTILS_INJECTIONPOINTTORENDERPASSEVENT_OFFSET UNITYSDK_OFFSET(0x14E4F2D0)
#define CUSTOMPOSTPROCESSUTILS_ISHDRFORMAT_OFFSET UNITYSDK_OFFSET(0x14E68DE0)
#define CUSTOMPOSTPROCESSUTILS_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x14E68DF0)

inline static constexpr unsigned int CustomPostProcessUtils_TypeDefinitionIndex = 48073;

class CustomPostProcessUtils : public ::System::Object
{
public:
	static ::UnityEngine::Rendering::Universal::RenderPassEvent InjectionPointToRenderPassEvent(::CustomPostProcessInjectionPoint F1E20E1E48BEBACD)
	{
		return ((::UnityEngine::Rendering::Universal::RenderPassEvent(*)(::CustomPostProcessInjectionPoint))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSUTILS_INJECTIONPOINTTORENDERPASSEVENT_OFFSET))(F1E20E1E48BEBACD);
	}

	static ::System::Boolean IsHDRFormat(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
	{
		return ((::System::Boolean(*)(::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSUTILS_ISHDRFORMAT_OFFSET))(FE25F91B8C8E97FF);
	}

	static ::UnityEngine::RenderTextureDescriptor GetCameraRenderTextureDescriptor(::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214)
	{
		return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::Rendering::Universal::RenderingData))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSUTILS_GETCAMERARENDERTEXTUREDESCRIPTOR_OFFSET))(EF964BCCCCCC3214);
	}

	static ::System::Void SetKeyword(::UnityEngine::Material* B81365029BF3C26C, ::System::String* B62179664679D319, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSUTILS_SETKEYWORD_OFFSET))(B81365029BF3C26C, B62179664679D319, A22745965382A559);
	}
};
