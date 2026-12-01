#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGHGCMOGICK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLFIGIJFGCF.h"

#define LIHKIHELJGI_AGCKINNAAHM_OFFSET UNITYSDK_OFFSET(0x76D590)
#define LIHKIHELJGI_BBDOONJGCFP_OFFSET UNITYSDK_OFFSET(0x7ED2F0)
#define LIHKIHELJGI_FCBPEKAFEIA_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LIHKIHELJGI_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x3D0060)

inline static constexpr unsigned int LIHKIHELJGI_TypeDefinitionIndex = 76682;

struct alignas(4) LIHKIHELJGI
{
	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHKIHELJGI_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean FCBPEKAFEIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHKIHELJGI_FCBPEKAFEIA_OFFSET))(this);
	}

	::GLFIGIJFGCF BBDOONJGCFP()
	{
		return ((::GLFIGIJFGCF(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHKIHELJGI_BBDOONJGCFP_OFFSET))(this);
	}

	::EGHGCMOGICK AGCKINNAAHM()
	{
		return ((::EGHGCMOGICK(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHKIHELJGI_AGCKINNAAHM_OFFSET))(this);
	}
};
