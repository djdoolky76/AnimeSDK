#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_FRAMEFILTER_FRAMESHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7ED0B0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameFilter_FrameShader_TypeDefinitionIndex = 57842;

	class FrameFilter_FrameShader : public ::System::Object
	{
	public:
		// static const ::System::String* Id; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_FRAMESHADER__CTOR_OFFSET))(this);
		}
	};
}
