#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex = 48247;

	class PerObjectShadowResolvePass_PerObjectShadowConstantBuffer : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__ShadowPCSSParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE64, 1);
		}
		static ::System::Int32* StaticGet__ShadowOffset1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE68, 1);
		}
		static ::System::Int32* StaticGet__ShadowOffset0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE6C, 1);
		}
		static ::System::Int32* StaticGet__ShadowFadeParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE70, 1);
		}
		static ::System::Int32* StaticGet__CameraStencilTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE74, 1);
		}
		static ::System::Int32* StaticGet__ShadowParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_PerObjectShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xBE78, 1);
		}
	};
}
