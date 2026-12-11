#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_SHADERPROPERTYID__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC8220)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDROutputUtils_ShaderPropertyId_TypeDefinitionIndex = 54398;

	class HDROutputUtils_ShaderPropertyId : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_hdrEncoding()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xAA84, 1);
		}
		static ::System::Int32* StaticGet_hdrColorSpace()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDROutputUtils_ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xAA88, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_SHADERPROPERTYID__CCTOR_OFFSET))();
		}
	};
}
