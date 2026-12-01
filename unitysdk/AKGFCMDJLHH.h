#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLFIGIJFGCF.h"

#define AKGFCMDJLHH_BBDOONJGCFP_OFFSET UNITYSDK_OFFSET(0x77C9E0)
#define AKGFCMDJLHH_FCBPEKAFEIA_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define AKGFCMDJLHH_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x3D0060)

inline static constexpr unsigned int AKGFCMDJLHH_TypeDefinitionIndex = 79015;

struct alignas(4) AKGFCMDJLHH
{
	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGFCMDJLHH_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean FCBPEKAFEIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGFCMDJLHH_FCBPEKAFEIA_OFFSET))(this);
	}

	::GLFIGIJFGCF BBDOONJGCFP()
	{
		return ((::GLFIGIJFGCF(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGFCMDJLHH_BBDOONJGCFP_OFFSET))(this);
	}
};
