#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E1EC00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GBufferData_ShaderConstants_TypeDefinitionIndex = 47875;

	class GBufferData_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__ScreenToWorld()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GBufferData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB764, 1);
		}
		static ::System::Int32* StaticGet__ZTest()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GBufferData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB768, 1);
		}
		static ::System::Int32* StaticGet__CurrShadingModelID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GBufferData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB76C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
