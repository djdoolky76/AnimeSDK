#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAEJMAMEDGE.h"
#include "unitysdk/System/ValueType.h"

#define MJNLGDKIADD_AHFLLOJOKFP_OFFSET UNITYSDK_OFFSET(0x7C6FD0)
#define MJNLGDKIADD_ALOINBGKKDC_OFFSET UNITYSDK_OFFSET(0x7C6F20)
#define MJNLGDKIADD_DFHFEHMMBMI_OFFSET UNITYSDK_OFFSET(0x7C7090)
#define MJNLGDKIADD_EACHNIBIDNC_OFFSET UNITYSDK_OFFSET(0x7C70A0)
#define MJNLGDKIADD_IDHOPJOLGNG_OFFSET UNITYSDK_OFFSET(0x7C7130)
#define MJNLGDKIADD_IOBJLIGNLCG_OFFSET UNITYSDK_OFFSET(0x7C7030)
#define MJNLGDKIADD_NIJJGDFOGGC_OFFSET UNITYSDK_OFFSET(0x7C6F80)
#define MJNLGDKIADD__CTOR_OFFSET UNITYSDK_OFFSET(0x3F1280)

inline static constexpr unsigned int MJNLGDKIADD_TypeDefinitionIndex = 51275;

struct alignas(4) MJNLGDKIADD
{
	::PAEJMAMEDGE PACPANLLAAL; // 0x10
	::PAEJMAMEDGE FFACLBGNFDF; // 0x14
	::System::Boolean BGPBHENHBBG; // 0x18

	::System::Void _ctor(::PAEJMAMEDGE BOMAJKJJHLJ, ::PAEJMAMEDGE GHGOHBIGCNA, ::System::Boolean BAKEMOJAKOP)
	{
		return ((::System::Void(*)(::PVOID, ::PAEJMAMEDGE, ::PAEJMAMEDGE, ::System::Boolean))((::PBYTE)hIl2Cpp + MJNLGDKIADD__CTOR_OFFSET))(this, BOMAJKJJHLJ, GHGOHBIGCNA, BAKEMOJAKOP);
	}

	::System::Boolean ALOINBGKKDC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_ALOINBGKKDC_OFFSET))(this);
	}

	::System::Boolean NIJJGDFOGGC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_NIJJGDFOGGC_OFFSET))(this);
	}

	::System::Boolean AHFLLOJOKFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_AHFLLOJOKFP_OFFSET))(this);
	}

	::System::Boolean IOBJLIGNLCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_IOBJLIGNLCG_OFFSET))(this);
	}

	::System::Boolean DFHFEHMMBMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_DFHFEHMMBMI_OFFSET))(this);
	}

	::System::Boolean EACHNIBIDNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_EACHNIBIDNC_OFFSET))(this);
	}

	::System::Boolean IDHOPJOLGNG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNLGDKIADD_IDHOPJOLGNG_OFFSET))(this);
	}
};
