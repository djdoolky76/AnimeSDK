#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIVIP_STREAMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8475390)

namespace CriVip
{
	inline static constexpr unsigned int StreamInfo_TypeDefinitionIndex = 46570;

	class StreamInfo : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Int32 bandwidthKbps; // 0x14
		::System::Int32 videoWidth; // 0x18
		::System::Int32 videoHeight; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_STREAMINFO__CTOR_OFFSET))(this);
		}
	};
}
