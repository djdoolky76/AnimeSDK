#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_DROPSHADOWFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD805310)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DropShadowFilter_ShaderProp_TypeDefinitionIndex = 57889;

	class DropShadowFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ShadowOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DropShadowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97D4, 1);
		}
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DropShadowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97D8, 1);
		}
		static ::System::Int32* StaticGet_ShadowColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DropShadowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97DC, 1);
		}
		static ::System::Int32* StaticGet_ShadowHardness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DropShadowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97E0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
