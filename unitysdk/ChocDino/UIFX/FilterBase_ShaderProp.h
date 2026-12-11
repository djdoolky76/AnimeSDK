#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FILTERBASE_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD814880)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FilterBase_ShaderProp_TypeDefinitionIndex = 57914;

	class FilterBase_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_SourceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9868, 1);
		}
		static ::System::Int32* StaticGet_Strength()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x986C, 1);
		}
		static ::System::Int32* StaticGet_ResultTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9870, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
