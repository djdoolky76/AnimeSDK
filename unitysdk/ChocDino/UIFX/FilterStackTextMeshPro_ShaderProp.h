#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD838560)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FilterStackTextMeshPro_ShaderProp_TypeDefinitionIndex = 60767;

	class FilterStackTextMeshPro_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ResultTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FilterStackTextMeshPro_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x975C, 1);
		}
		static ::System::Int32* StaticGet_SourceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FilterStackTextMeshPro_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9760, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
