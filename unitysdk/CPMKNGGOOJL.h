#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAIJBNBJIPK.h"
#include "unitysdk/System/Object.h"

class MAKPIILJADI;

#define CPMKNGGOOJL_KDDLPOKGPDO_OFFSET UNITYSDK_OFFSET(0x1703AC20)
#define CPMKNGGOOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1703AC10)

inline static constexpr unsigned int CPMKNGGOOJL_TypeDefinitionIndex = 63976;

class CPMKNGGOOJL : public ::System::Object
{
public:
	::MAKPIILJADI* AENGFPIMIBP; // 0x10
	::LAIJBNBJIPK BLDILBALPLE; // 0x18
	::System::Boolean GLCCJKGFMDI; // 0x28
	::System::Boolean OADCEKFJNFA; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 EGFKBMCPIEI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMKNGGOOJL__CTOR_OFFSET))(this);
	}

	::System::Boolean KDDLPOKGPDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMKNGGOOJL_KDDLPOKGPDO_OFFSET))(this);
	}
};
