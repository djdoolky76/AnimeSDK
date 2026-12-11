#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F014B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessUtils_ShaderConstants_TypeDefinitionIndex = 48411;

	class PostProcessUtils_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__Grain_Texture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC198, 1);
		}
		static ::System::Int32* StaticGet__Grain_TilingParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC19C, 1);
		}
		static ::System::Int32* StaticGet__Dithering_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC1A0, 1);
		}
		static ::System::Int32* StaticGet__SourceSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC1A4, 1);
		}
		static ::System::Int32* StaticGet__Grain_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC1A8, 1);
		}
		static ::System::Int32* StaticGet__BlueNoise_Texture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xC1AC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSUTILS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
