#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD801A50)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillTextureFilter_ShaderProp_TypeDefinitionIndex = 57872;

	class FillTextureFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_FillTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillTextureFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x985C, 1);
		}
		static ::System::Int32* StaticGet_FillTexMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillTextureFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9860, 1);
		}
		static ::System::Int32* StaticGet_Color()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FillTextureFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9864, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
