#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_BLURSHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD817560)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GaussianBlurReference_BlurShader_TypeDefinitionIndex = 57933;

	class GaussianBlurReference_BlurShader : public ::System::Object
	{
	public:
		// static const ::System::String* Id; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_BLURSHADER__CTOR_OFFSET))(this);
		}
	};
}
