#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJKJCPDDJJM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DAIOPBANLIE_FIEGOKBHPDC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8621F0)
#define DAIOPBANLIE_FIEGOKBHPDC_KIMNGIBNOFM_OFFSET UNITYSDK_OFFSET(0x8621A0)
#define DAIOPBANLIE_FIEGOKBHPDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x862190)

inline static constexpr unsigned int DAIOPBANLIE_FIEGOKBHPDC_TypeDefinitionIndex = 80084;

struct alignas(8) DAIOPBANLIE_FIEGOKBHPDC
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::UInt32 JDDKMGHMCKC; // 0x14
	::System::String* AFFNHGNBADG; // 0x18
	::JJKJCPDDJJM DCEAJFMINHI; // 0x20

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FIEGOKBHPDC_TOSTRING_OFFSET))(this);
	}

	::System::Boolean KIMNGIBNOFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FIEGOKBHPDC_KIMNGIBNOFM_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FIEGOKBHPDC_BAFJFFOCDAC_OFFSET))(this);
	}
};
