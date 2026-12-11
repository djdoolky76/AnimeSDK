#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E9EA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalFilter_BlurShader_Prop_TypeDefinitionIndex = 57830;

	class BlurDirectionalFilter_BlurShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_TexelStep()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A28, 1);
		}
		static ::System::Int32* StaticGet_KernelRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A2C, 1);
		}
		static ::System::Int32* StaticGet_Dither()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A30, 1);
		}
		static ::System::Int32* StaticGet_WeightsPower()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A34, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
