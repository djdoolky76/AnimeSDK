#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_VIDEOSHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD815540)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VideoPlayerSource_VideoShader_TypeDefinitionIndex = 57918;

	class VideoPlayerSource_VideoShader : public ::System::Object
	{
	public:
		// static const ::System::String* Id; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_VIDEOSHADER__CTOR_OFFSET))(this);
		}
	};
}
