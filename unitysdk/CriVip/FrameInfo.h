#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIVIP_FRAMEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8379D90)

namespace CriVip
{
	inline static constexpr unsigned int FrameInfo_TypeDefinitionIndex = 45831;

	class FrameInfo : public ::System::Object
	{
	public:
		::System::Int32 width; // 0x10
		::System::Int32 height; // 0x14
		::System::Int32 dispWidth; // 0x18
		::System::Int32 dispHeight; // 0x1C
		::System::Int32 framerate_n; // 0x20
		::System::Int32 framerate_d; // 0x24
		::System::Int64 pts; // 0x28
		::System::Int64 ptsLoopReset; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_FRAMEINFO__CTOR_OFFSET))(this);
		}
	};
}
