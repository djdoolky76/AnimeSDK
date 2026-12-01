#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/GLFIGIJFGCF.h"

#define LFGALKCAMLL_BBDOONJGCFP_OFFSET UNITYSDK_OFFSET(0x87CF70)
#define LFGALKCAMLL_FCBPEKAFEIA_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LFGALKCAMLL_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x87CF50)
#define LFGALKCAMLL__CTOR_OFFSET UNITYSDK_OFFSET(0x87CFF0)

inline static constexpr unsigned int LFGALKCAMLL_TypeDefinitionIndex = 72254;

struct alignas(4) LFGALKCAMLL
{
	::UnityEngine::Plane HNDICNKOJJP; // 0x10
	::System::Boolean MJMHAHHKPCB; // 0x20

	::System::Void _ctor(::UnityEngine::Plane& JMNBJHCFBPA, ::System::Boolean OOJANCIJADE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Plane&, ::System::Boolean))((::PBYTE)hIl2Cpp + LFGALKCAMLL__CTOR_OFFSET))(this, JMNBJHCFBPA, OOJANCIJADE);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGALKCAMLL_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean FCBPEKAFEIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGALKCAMLL_FCBPEKAFEIA_OFFSET))(this);
	}

	::GLFIGIJFGCF BBDOONJGCFP()
	{
		return ((::GLFIGIJFGCF(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGALKCAMLL_BBDOONJGCFP_OFFSET))(this);
	}
};
