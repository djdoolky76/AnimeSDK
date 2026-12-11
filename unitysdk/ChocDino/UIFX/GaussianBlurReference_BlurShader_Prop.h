#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_BLURSHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD817570)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GaussianBlurReference_BlurShader_Prop_TypeDefinitionIndex = 57931;

	class GaussianBlurReference_BlurShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_KernelRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GaussianBlurReference_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98C0, 1);
		}
		static ::System::Int32* StaticGet_Weights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GaussianBlurReference_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x98C4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_BLURSHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
