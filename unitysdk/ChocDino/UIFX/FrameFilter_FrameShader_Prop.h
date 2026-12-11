#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FRAMEFILTER_FRAMESHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7ED0C0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameFilter_FrameShader_Prop_TypeDefinitionIndex = 57840;

	class FrameFilter_FrameShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_FillColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x987C, 1);
		}
		static ::System::Int32* StaticGet_FillSoft()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9880, 1);
		}
		static ::System::Int32* StaticGet_BorderFillTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9884, 1);
		}
		static ::System::Int32* StaticGet_GradientLinearStartLine()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9888, 1);
		}
		static ::System::Int32* StaticGet_BorderSizeSoft()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x988C, 1);
		}
		static ::System::Int32* StaticGet_BorderGradientParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9890, 1);
		}
		static ::System::Int32* StaticGet_GradientParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9894, 1);
		}
		static ::System::Int32* StaticGet_BorderColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9898, 1);
		}
		static ::System::Int32* StaticGet_FillTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x989C, 1);
		}
		static ::System::Int32* StaticGet_Rect_ST()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98A0, 1);
		}
		static ::System::Int32* StaticGet_BorderGradientLinearStartLine()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98A4, 1);
		}
		static ::System::Int32* StaticGet_CutoutAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98A8, 1);
		}
		static ::System::Int32* StaticGet_BorderGradientAxisParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98AC, 1);
		}
		static ::System::Int32* StaticGet_GradientLinearParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98B0, 1);
		}
		static ::System::Int32* StaticGet_BorderGradientLinearParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98B4, 1);
		}
		static ::System::Int32* StaticGet_GradientAxisParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98B8, 1);
		}
		static ::System::Int32* StaticGet_EdgeRounding()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameFilter_FrameShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98BC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_FRAMESHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
