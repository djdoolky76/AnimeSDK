#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_EXTRUDE_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD820600)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Extrude_ShaderProp_TypeDefinitionIndex = 57948;

	class Extrude_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_GradientTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97EC, 1);
		}
		static ::System::Int32* StaticGet_Ratio()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97F0, 1);
		}
		static ::System::Int32* StaticGet_ColorBack()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97F4, 1);
		}
		static ::System::Int32* StaticGet_PixelStep()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97F8, 1);
		}
		static ::System::Int32* StaticGet_ColorFront()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97FC, 1);
		}
		static ::System::Int32* StaticGet_VanishingPoint()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9800, 1);
		}
		static ::System::Int32* StaticGet_ReverseFill()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9804, 1);
		}
		static ::System::Int32* StaticGet_Scroll()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9808, 1);
		}
		static ::System::Int32* StaticGet_Length()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Extrude_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x980C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
