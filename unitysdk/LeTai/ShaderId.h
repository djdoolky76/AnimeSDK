#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LETAI_SHADERID__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CFBF90)

namespace LeTai
{
	inline static constexpr unsigned int ShaderId_TypeDefinitionIndex = 60395;

	class ShaderId : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_STENCIL_OP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9E90, 1);
		}
		static ::System::Int32* StaticGet_STENCIL_READ_MASK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9E94, 1);
		}
		static ::System::Int32* StaticGet_SHADOW_TEX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9E98, 1);
		}
		static ::System::Int32* StaticGet_TEXTURE_SAMPLE_ADD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9E9C, 1);
		}
		static ::System::Int32* StaticGet_OVERFLOW_ALPHA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EA0, 1);
		}
		static ::System::Int32* StaticGet_OFFSET()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EA4, 1);
		}
		static ::System::Int32* StaticGet_MAIN_TEX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EA8, 1);
		}
		static ::System::Int32* StaticGet_ALPHA_MULTIPLIER()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EAC, 1);
		}
		static ::System::Int32* StaticGet_COLOR_MASK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EB0, 1);
		}
		static ::System::Int32* StaticGet_CLIP_RECT()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EB4, 1);
		}
		static ::System::Int32* StaticGet_SCALE_X()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EB8, 1);
		}
		static ::System::Int32* StaticGet_SCALE_Y()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EBC, 1);
		}
		static ::System::Int32* StaticGet_STENCIL_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EC0, 1);
		}
		static ::System::Int32* StaticGet_SCREEN_PARAMS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderId_TypeDefinitionIndex)->GetStaticField(0x9EC4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_SHADERID__CCTOR_OFFSET))();
		}
	};
}
