#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HMNOHCBHPOI_DDHJDIMIOJF_OFFSET UNITYSDK_OFFSET(0x7EA1C0)
#define HMNOHCBHPOI_IDCJIDALGHE_OFFSET UNITYSDK_OFFSET(0x409ED0)
#define HMNOHCBHPOI_NGJHIFBNHJC_OFFSET UNITYSDK_OFFSET(0x7EA1D0)
#define HMNOHCBHPOI_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x7EA1B0)
#define HMNOHCBHPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA180)

inline static constexpr unsigned int HMNOHCBHPOI_TypeDefinitionIndex = 67073;

struct alignas(4) HMNOHCBHPOI
{
	::System::Single FMACNBGBIGH; // 0x10
	::System::Single JCKMGCLADBI; // 0x14
	::System::Single OEDPKILDECJ; // 0x18
	::System::Single IENMBNGJMHK; // 0x1C
	::System::Single KHJHFHCGNEB; // 0x20
	::System::Single EJHMMCOHHAD; // 0x24

	::System::Void _ctor(::System::Single GKCFMOPKMBM, ::System::Single EHGFLGLIEPP, ::System::Single OFMODHHNBIA, ::System::Single LPBDNPJMEMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HMNOHCBHPOI__CTOR_OFFSET))(this, GKCFMOPKMBM, EHGFLGLIEPP, OFMODHHNBIA, LPBDNPJMEMM);
	}

	::System::Single NPDBPFDNENM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMNOHCBHPOI_NPDBPFDNENM_OFFSET))(this);
	}

	::System::Single IDCJIDALGHE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMNOHCBHPOI_IDCJIDALGHE_OFFSET))(this);
	}

	::System::Single DDHJDIMIOJF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMNOHCBHPOI_DDHJDIMIOJF_OFFSET))(this);
	}

	::System::Single NGJHIFBNHJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMNOHCBHPOI_NGJHIFBNHJC_OFFSET))(this);
	}
};
