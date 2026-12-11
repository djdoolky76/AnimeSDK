#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_MOTIONBLURREAL_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7F7E60)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurReal_ShaderProp_TypeDefinitionIndex = 57850;

	class MotionBlurReal_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_InvSampleCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9B04, 1);
		}
		static ::System::Int32* StaticGet_MainTex2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9B08, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
