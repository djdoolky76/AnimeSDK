#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_E68289E02DC3CC88__CCTOR_OFFSET UNITYSDK_OFFSET(0xD08B060)

namespace miHoYo::HYG::Render::Cutscene
{
	inline static constexpr unsigned int HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex = 17144;

	class HYGFakePointLight_E68289E02DC3CC88 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_E8757F9706C6A53B()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x9194, 1);
		}
		static ::System::Int32* StaticGet_ACBD5A6D4EBDF230()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x9198, 1);
		}
		static ::System::Int32* StaticGet_F416958898D3E618()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x919C, 1);
		}
		static ::System::Int32* StaticGet_FF0B897F4B4728DC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x91A0, 1);
		}
		static ::System::Int32* StaticGet_F13088F5742352FF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x91A4, 1);
		}
		static ::System::Int32* StaticGet_AD41212A68F6206C()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGFakePointLight_E68289E02DC3CC88_TypeDefinitionIndex)->GetStaticField(0x91A8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_E68289E02DC3CC88__CCTOR_OFFSET))();
		}
	};
}
