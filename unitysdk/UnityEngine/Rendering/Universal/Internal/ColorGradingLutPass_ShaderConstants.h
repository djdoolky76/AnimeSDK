#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E781A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex = 48117;

	class ColorGradingLutPass_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__Midtones()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA28, 1);
		}
		static ::System::Int32* StaticGet__ShaHiLimits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA2C, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerRed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA30, 1);
		}
		static ::System::Int32* StaticGet__SplitHighlights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA34, 1);
		}
		static ::System::Int32* StaticGet__Gain()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA38, 1);
		}
		static ::System::Int32* StaticGet__Shadows()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA3C, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerBlue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA40, 1);
		}
		static ::System::Int32* StaticGet__CurveSatVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA44, 1);
		}
		static ::System::Int32* StaticGet__Gamma()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA48, 1);
		}
		static ::System::Int32* StaticGet__CurveHueVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA4C, 1);
		}
		static ::System::Int32* StaticGet__Highlights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA50, 1);
		}
		static ::System::Int32* StaticGet__CurveMaster()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA54, 1);
		}
		static ::System::Int32* StaticGet__CurveLumVsSat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA58, 1);
		}
		static ::System::Int32* StaticGet__Lift()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA5C, 1);
		}
		static ::System::Int32* StaticGet__CurveHueVsHue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA60, 1);
		}
		static ::System::Int32* StaticGet__ChannelMixerGreen()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA64, 1);
		}
		static ::System::Int32* StaticGet__SplitShadows()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA68, 1);
		}
		static ::System::Int32* StaticGet__CurveRed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA6C, 1);
		}
		static ::System::Int32* StaticGet__HueSatCon()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA70, 1);
		}
		static ::System::Int32* StaticGet__ColorBalance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA74, 1);
		}
		static ::System::Int32* StaticGet__CurveGreen()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA78, 1);
		}
		static ::System::Int32* StaticGet__Lut_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA7C, 1);
		}
		static ::System::Int32* StaticGet__ColorFilter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA80, 1);
		}
		static ::System::Int32* StaticGet__CurveBlue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA84, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
