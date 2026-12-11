#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD808FE0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillGradientFilter_ShaderProp_TypeDefinitionIndex = 57897;

	class FillGradientFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_GradientLinearParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9834, 1);
		}
		static ::System::Int32* StaticGet_GradientTransform()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9838, 1);
		}
		static ::System::Int32* StaticGet_GradientDither()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x983C, 1);
		}
		static ::System::Int32* StaticGet_GradientRadial()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9840, 1);
		}
		static ::System::Int32* StaticGet_GradientColors()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9844, 1);
		}
		static ::System::Int32* StaticGet_GradientAlphaCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9848, 1);
		}
		static ::System::Int32* StaticGet_GradientLinearStartLine()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x984C, 1);
		}
		static ::System::Int32* StaticGet_GradientAxisParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9850, 1);
		}
		static ::System::Int32* StaticGet_GradientAlphas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9854, 1);
		}
		static ::System::Int32* StaticGet_GradientColorCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillGradientFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9858, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
