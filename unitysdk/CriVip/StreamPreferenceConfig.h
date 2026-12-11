#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIVIP_STREAMPREFERENCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84154F0)

namespace CriVip
{
	inline static constexpr unsigned int StreamPreferenceConfig_TypeDefinitionIndex = 46303;

	class StreamPreferenceConfig : public ::System::Object
	{
	public:
		::System::Int32 streamId; // 0x10
		::System::Int32 maxBandwidth; // 0x14
		::System::Int32 maxResolutionWidth; // 0x18
		::System::Int32 maxResolutionHeight; // 0x1C
		::System::Single maxFrameRate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_STREAMPREFERENCECONFIG__CTOR_OFFSET))(this);
		}
	};
}
