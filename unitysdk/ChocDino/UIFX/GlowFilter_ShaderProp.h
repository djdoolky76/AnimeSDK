#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_GLOWFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7FBA50)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GlowFilter_ShaderProp_TypeDefinitionIndex = 57856;

	class GlowFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_NoiseScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98C8, 1);
		}
		static ::System::Int32* StaticGet_GradientTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98CC, 1);
		}
		static ::System::Int32* StaticGet_GradientParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98D0, 1);
		}
		static ::System::Int32* StaticGet_FalloffParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98D4, 1);
		}
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98D8, 1);
		}
		static ::System::Int32* StaticGet_FalloffTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98DC, 1);
		}
		static ::System::Int32* StaticGet_MaskSide()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98E0, 1);
		}
		static ::System::Int32* StaticGet_AdditiveFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98E4, 1);
		}
		static ::System::Int32* StaticGet_MaxDistance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98E8, 1);
		}
		static ::System::Int32* StaticGet_GlowColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98EC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
