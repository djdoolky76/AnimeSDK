#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_DISSOLVEFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7FEB30)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DissolveFilter_ShaderProp_TypeDefinitionIndex = 57862;

	class DissolveFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_EdgeColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97B0, 1);
		}
		static ::System::Int32* StaticGet_InvertFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97B4, 1);
		}
		static ::System::Int32* StaticGet_EdgeTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97B8, 1);
		}
		static ::System::Int32* StaticGet_EdgeEmissive()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97BC, 1);
		}
		static ::System::Int32* StaticGet_Dissolve()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97C0, 1);
		}
		static ::System::Int32* StaticGet_FillTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97C4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
