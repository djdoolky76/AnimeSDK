#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SHADERKEYWORDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D9B350)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalAA_ShaderKeywords_TypeDefinitionIndex = 47593;

	class TemporalAA_ShaderKeywords : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_TAA_LOW_PRECISION_SOURCE()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x29258, 2);
		}
		static ::System::String** StaticGet_TAA_DEPTH_DILATION()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x29260, 2);
		}
		static ::System::String** StaticGet_TAA_ANTI_FLICKER()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x29268, 2);
		}
		static ::System::String** StaticGet_TAA_DEPTH_CLIP()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x29270, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SHADERKEYWORDS__CCTOR_OFFSET))();
		}
	};
}
