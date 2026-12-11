#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D9B130)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalAA_ShaderConstants_TypeDefinitionIndex = 47592;

	class TemporalAA_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__TaaMobileParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB204, 1);
		}
		static ::System::Int32* StaticGet__MotionVectorTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB208, 1);
		}
		static ::System::Int32* StaticGet__MaxWorkQueueSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB20C, 1);
		}
		static ::System::Int32* StaticGet__SearchTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB210, 1);
		}
		static ::System::Int32* StaticGet__EdgeTexSRV()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB214, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAAIndirectArgs()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB218, 1);
		}
		static ::System::Int32* StaticGet__AreaTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB21C, 1);
		}
		static ::System::Int32* StaticGet__TaaJitter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB220, 1);
		}
		static ::System::Int32* StaticGet__TaaAccumulationTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB224, 1);
		}
		static ::System::Int32* StaticGet__TaaOutlineParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB228, 1);
		}
		static ::System::Int32* StaticGet__DilatedDepthTexturePrev()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB22C, 1);
		}
		static ::System::Int32* StaticGet__TaaAntiFlickerParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB230, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAAMetrics()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB234, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAACounters()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB238, 1);
		}
		static ::System::Int32* StaticGet__TaaSurfaceHistoryTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB23C, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAABlendWeightTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB240, 1);
		}
		static ::System::Int32* StaticGet__TaaDepthClipParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB244, 1);
		}
		static ::System::Int32* StaticGet__TaaVarianceClampScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB248, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAAOutputTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB24C, 1);
		}
		static ::System::Int32* StaticGet__TaaColorCopy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB250, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAAEdgeTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB254, 1);
		}
		static ::System::Int32* StaticGet__TaaFilterWeights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB258, 1);
		}
		static ::System::Int32* StaticGet__CameraStencilTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB25C, 1);
		}
		static ::System::Int32* StaticGet__TaaFrameInfluence()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB260, 1);
		}
		static ::System::Int32* StaticGet__CameraDepthTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB264, 1);
		}
		static ::System::Int32* StaticGet__DeferredSMAAWorkQueue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB268, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
