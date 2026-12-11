#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EAFE00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass_ShaderConstants_TypeDefinitionIndex = 48243;

	class PostProcessPass_ShaderConstants : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet__BloomMipDown()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0x29CD0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet__BloomMipUp()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0x29CD8, 2);
		}
		static ::System::Int32* StaticGet__PingTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE7C, 1);
		}
		static ::System::Int32* StaticGet__FlareData0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE80, 1);
		}
		static ::System::Int32* StaticGet__Gamma()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE84, 1);
		}
		static ::System::Int32* StaticGet__ColorTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE88, 1);
		}
		static ::System::Int32* StaticGet__BokehKernel()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE8C, 1);
		}
		static ::System::Int32* StaticGet__Highlights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE90, 1);
		}
		static ::System::Int32* StaticGet__StencilMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE94, 1);
		}
		static ::System::Int32* StaticGet__FlareData2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE98, 1);
		}
		static ::System::Int32* StaticGet__FlareData1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBE9C, 1);
		}
		static ::System::Int32* StaticGet__FullscreenProjMat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEA0, 1);
		}
		static ::System::Int32* StaticGet__CurveMaster()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEA4, 1);
		}
		static ::System::Int32* StaticGet__Shadows()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEA8, 1);
		}
		static ::System::Int32* StaticGet__EdgeTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEAC, 1);
		}
		static ::System::Int32* StaticGet__ShaHiLimits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEB0, 1);
		}
		static ::System::Int32* StaticGet__StencilRef()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEB4, 1);
		}
		static ::System::Int32* StaticGet__CurveHueVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEB8, 1);
		}
		static ::System::Int32* StaticGet__Vignette_Params1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEBC, 1);
		}
		static ::System::Int32* StaticGet__AreaTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEC0, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerBlue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEC4, 1);
		}
		static ::System::Int32* StaticGet__PongTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEC8, 1);
		}
		static ::System::Int32* StaticGet__FlareOcclusionTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBECC, 1);
		}
		static ::System::Int32* StaticGet__Vignette_ParamsXR()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBED0, 1);
		}
		static ::System::Int32* StaticGet__LensDirt_Intensity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBED4, 1);
		}
		static ::System::Int32* StaticGet__CurveBlue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBED8, 1);
		}
		static ::System::Int32* StaticGet__Distortion_Params1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEDC, 1);
		}
		static ::System::Int32* StaticGet__FlareData4()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEE0, 1);
		}
		static ::System::Int32* StaticGet__CurveLumVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEE4, 1);
		}
		static ::System::Int32* StaticGet__TempTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEE8, 1);
		}
		static ::System::Int32* StaticGet__FlareData3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEEC, 1);
		}
		static ::System::Int32* StaticGet__UserLut()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEF0, 1);
		}
		static ::System::Int32* StaticGet__Lut_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEF4, 1);
		}
		static ::System::Int32* StaticGet__Bloom_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEF8, 1);
		}
		static ::System::Int32* StaticGet__Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBEFC, 1);
		}
		static ::System::Int32* StaticGet__InternalLut()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF00, 1);
		}
		static ::System::Int32* StaticGet__BokehConstants()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF04, 1);
		}
		static ::System::Int32* StaticGet__Vignette_Params2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF08, 1);
		}
		static ::System::Int32* StaticGet__Distortion_Params2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF0C, 1);
		}
		static ::System::Int32* StaticGet__SplitHighlights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF10, 1);
		}
		static ::System::Int32* StaticGet__FlareTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF14, 1);
		}
		static ::System::Int32* StaticGet__SplitShadows()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF18, 1);
		}
		static ::System::Int32* StaticGet__CurveHueVsHue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF1C, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerRed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF20, 1);
		}
		static ::System::Int32* StaticGet__CoCParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF24, 1);
		}
		static ::System::Int32* StaticGet__HalfCoCTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF28, 1);
		}
		static ::System::Int32* StaticGet__Lift()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF2C, 1);
		}
		static ::System::Int32* StaticGet__FullCoCTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF30, 1);
		}
		static ::System::Int32* StaticGet__Metrics()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF34, 1);
		}
		static ::System::Int32* StaticGet__HueSatCon()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF38, 1);
		}
		static ::System::Int32* StaticGet__Bloom_RGBM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF3C, 1);
		}
		static ::System::Int32* StaticGet__CurveSatVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF40, 1);
		}
		static ::System::Int32* StaticGet__Gain()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF44, 1);
		}
		static ::System::Int32* StaticGet__Bloom_Texture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF48, 1);
		}
		static ::System::Int32* StaticGet__CurveGreen()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF4C, 1);
		}
		static ::System::Int32* StaticGet__FlareColorValue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF50, 1);
		}
		static ::System::Int32* StaticGet__Chroma_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF54, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerGreen()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF58, 1);
		}
		static ::System::Int32* StaticGet__FlareOcclusionRemapTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF5C, 1);
		}
		static ::System::Int32* StaticGet__DownSampleScaleFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF60, 1);
		}
		static ::System::Int32* StaticGet__ColorFilter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF64, 1);
		}
		static ::System::Int32* StaticGet__ColorBalance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF68, 1);
		}
		static ::System::Int32* StaticGet__DofTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF6C, 1);
		}
		static ::System::Int32* StaticGet__SearchTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF70, 1);
		}
		static ::System::Int32* StaticGet__Midtones()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF74, 1);
		}
		static ::System::Int32* StaticGet__TempTarget2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF78, 1);
		}
		static ::System::Int32* StaticGet__LensDirt_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF7C, 1);
		}
		static ::System::Int32* StaticGet__FlareData5()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF80, 1);
		}
		static ::System::Int32* StaticGet__UserLut_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF84, 1);
		}
		static ::System::Int32* StaticGet__BlendTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF88, 1);
		}
		static ::System::Int32* StaticGet__LensDirt_Texture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF8C, 1);
		}
		static ::System::Int32* StaticGet__CurveRed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF90, 1);
		}
		static ::System::Int32* StaticGet__FlareOcclusionIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF94, 1);
		}
		static ::System::Int32* StaticGet__SourceTexLowMip()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBF98, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
