#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_LONGSHADOW_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD80ABA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int LongShadow_ShaderProp_TypeDefinitionIndex = 57907;

	class LongShadow_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_PixelStep()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x990C, 1);
		}
		static ::System::Int32* StaticGet_DistanceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9910, 1);
		}
		static ::System::Int32* StaticGet_ColorBack()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9914, 1);
		}
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9918, 1);
		}
		static ::System::Int32* StaticGet_ColorFront()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x991C, 1);
		}
		static ::System::Int32* StaticGet_Length()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9920, 1);
		}
		static ::System::Int32* StaticGet_OffsetStart()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadow_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9924, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
