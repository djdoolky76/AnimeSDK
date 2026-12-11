#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShaderKeyword.h"

#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_SHADERKEYWORDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC80D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDROutputUtils_ShaderKeywords_TypeDefinitionIndex = 54397;

	class HDROutputUtils_ShaderKeywords : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_HDRColorSpaceConversionAndEncoding()
		{
			return (::UnityEngine::Rendering::ShaderKeyword*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x286E8, 2);
		}
		static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_HDREncoding()
		{
			return (::UnityEngine::Rendering::ShaderKeyword*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x286F8, 2);
		}
		static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_HDRColorSpaceConversion()
		{
			return (::UnityEngine::Rendering::ShaderKeyword*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x28708, 2);
		}
		static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_HDRInput()
		{
			return (::UnityEngine::Rendering::ShaderKeyword*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderKeywords_TypeDefinitionIndex)->GetStaticField(0x28718, 2);
		}
		// static const ::System::String* HDR_COLORSPACE_CONVERSION; // 0x0
		// static const ::System::String* HDR_ENCODING; // 0x0
		// static const ::System::String* HDR_COLORSPACE_CONVERSION_AND_ENCODING; // 0x0
		// static const ::System::String* HDR_INPUT; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_SHADERKEYWORDS__CCTOR_OFFSET))();
		}
	};
}
