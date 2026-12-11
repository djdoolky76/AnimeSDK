#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_BOXBLURREFERENCE_BLURSHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD821FA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BoxBlurReference_BlurShader_Prop_TypeDefinitionIndex = 57959;

	class BoxBlurReference_BlurShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_KernelRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BoxBlurReference_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9798, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_BLURSHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
