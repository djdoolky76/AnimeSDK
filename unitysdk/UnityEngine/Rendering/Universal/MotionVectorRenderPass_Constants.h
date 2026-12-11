#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_CONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD7700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorRenderPass_Constants_TypeDefinitionIndex = 47746;

	class MotionVectorRenderPass_Constants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__StencilMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6C0, 1);
		}
		static ::System::Int32* StaticGet__MotionVectorTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6C4, 1);
		}
		static ::System::Int32* StaticGet__PrevSphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6C8, 1);
		}
		static ::System::Int32* StaticGet__NonJitteredViewProjMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6CC, 1);
		}
		static ::System::Int32* StaticGet__SphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6D0, 1);
		}
		static ::System::Int32* StaticGet__SphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6D4, 1);
		}
		static ::System::Int32* StaticGet__PrevViewProjMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6D8, 1);
		}
		static ::System::Int32* StaticGet__PrevSphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6DC, 1);
		}
		static ::System::Int32* StaticGet__StencilPassOp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6E0, 1);
		}
		static ::System::Int32* StaticGet__StencilComp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_Constants_TypeDefinitionIndex)->GetStaticField(0xB6E4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_CONSTANTS__CCTOR_OFFSET))();
		}
	};
}
