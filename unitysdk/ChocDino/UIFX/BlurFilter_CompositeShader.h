#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_BLURFILTER_COMPOSITESHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7EF400)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurFilter_CompositeShader_TypeDefinitionIndex = 57848;

	class BlurFilter_CompositeShader : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_COMPOSITESHADER__CTOR_OFFSET))(this);
		}
	};
}
