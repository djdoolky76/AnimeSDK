#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_COLORADJUST_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD802B80)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ColorAdjust_ShaderProp_TypeDefinitionIndex = 57879;

	class ColorAdjust_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ContrastRGBA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorAdjust_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x979C, 1);
		}
		static ::System::Int32* StaticGet_BCPO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorAdjust_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97A0, 1);
		}
		static ::System::Int32* StaticGet_ColorMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorAdjust_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97A4, 1);
		}
		static ::System::Int32* StaticGet_PosterizeRGBA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorAdjust_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97A8, 1);
		}
		static ::System::Int32* StaticGet_BrightnessRGBA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColorAdjust_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97AC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
