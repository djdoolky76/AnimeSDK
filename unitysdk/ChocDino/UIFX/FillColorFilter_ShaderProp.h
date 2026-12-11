#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FILLCOLORFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD821350)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillColorFilter_ShaderProp_TypeDefinitionIndex = 57953;

	class FillColorFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ColorScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9814, 1);
		}
		static ::System::Int32* StaticGet_FillColorBL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9818, 1);
		}
		static ::System::Int32* StaticGet_FillColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x981C, 1);
		}
		static ::System::Int32* StaticGet_FillColorTR()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9820, 1);
		}
		static ::System::Int32* StaticGet_FillColorTL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9824, 1);
		}
		static ::System::Int32* StaticGet_FillColorBR()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9828, 1);
		}
		static ::System::Int32* StaticGet_FillColorA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x982C, 1);
		}
		static ::System::Int32* StaticGet_FillColorB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillColorFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9830, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
