#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_OUTLINEFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E57F0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilter_ShaderProp_TypeDefinitionIndex = 57813;

	class OutlineFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9948, 1);
		}
		static ::System::Int32* StaticGet_OutlineColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x994C, 1);
		}
		static ::System::Int32* StaticGet_Size()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9950, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
