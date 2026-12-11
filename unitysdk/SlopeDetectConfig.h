#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SLOPEDETECTCONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xC7DE240)
#define SLOPEDETECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE290)

inline static constexpr unsigned int SlopeDetectConfig_TypeDefinitionIndex = 14324;

class SlopeDetectConfig : public ::System::Object
{
public:
	::System::Boolean isEnabled; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single minAngle; // 0x14
	::System::Single maxAngle; // 0x18
	::System::Single smoothTime; // 0x1C
	::System::Single deadZone; // 0x20
	::System::Int32 idleCheckInterval; // 0x24
	::System::Single minSpeedThreshold; // 0x28
	::System::Single lookAheadDist; // 0x2C
	::System::Single predictWeight; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SLOPEDETECTCONFIG__CTOR_OFFSET))(this);
	}

	static ::SlopeDetectConfig* get_Default()
	{
		return ((::SlopeDetectConfig*(*)())((::PBYTE)hIl2Cpp + SLOPEDETECTCONFIG_GET_DEFAULT_OFFSET))();
	}
};
