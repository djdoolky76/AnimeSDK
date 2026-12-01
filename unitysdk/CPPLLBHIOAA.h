#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADBMEGJBHIO.h"
#include "unitysdk/IJDCKACBOOK.h"

class MFMJJPPCBLI;

#define CPPLLBHIOAA_AJPOMLDHBBH_OFFSET UNITYSDK_OFFSET(0x16B28B90)
#define CPPLLBHIOAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B28B80)

inline static constexpr unsigned int CPPLLBHIOAA_TypeDefinitionIndex = 12846;

class CPPLLBHIOAA : public ::ADBMEGJBHIO
{
public:
	::System::Void _ctor(::IJDCKACBOOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IJDCKACBOOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPPLLBHIOAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AJPOMLDHBBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPLLBHIOAA_AJPOMLDHBBH_OFFSET))(this);
	}
};
