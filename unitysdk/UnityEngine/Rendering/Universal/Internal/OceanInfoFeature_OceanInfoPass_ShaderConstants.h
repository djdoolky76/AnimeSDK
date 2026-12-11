#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D68430)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SHADERCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68420)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_OceanInfoPass_ShaderConstants_TypeDefinitionIndex = 47457;

	class OceanInfoFeature_OceanInfoPass_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__CustomVPMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_OceanInfoPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF14, 1);
		}
		static ::System::Int32* StaticGet__OceanLastFrameWetHeightTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_OceanInfoPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF18, 1);
		}
		static ::System::Int32* StaticGet__OceanWetHeightTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_OceanInfoPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF1C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SHADERCONSTANTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
