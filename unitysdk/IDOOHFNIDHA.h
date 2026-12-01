#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCJOHABDGNN.h"
#include "unitysdk/OMPBENEGIFP.h"

#define IDOOHFNIDHA_AGAPJJDMAKI_OFFSET UNITYSDK_OFFSET(0x166B93B0)
#define IDOOHFNIDHA_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x166B9530)
#define IDOOHFNIDHA_GPGIHLHJMDB_OFFSET UNITYSDK_OFFSET(0x166B9470)
#define IDOOHFNIDHA_LNOJGKFIHKB_OFFSET UNITYSDK_OFFSET(0x166B94E0)
#define IDOOHFNIDHA__CTOR_OFFSET UNITYSDK_OFFSET(0x166B9570)

inline static constexpr unsigned int IDOOHFNIDHA_TypeDefinitionIndex = 72528;

class IDOOHFNIDHA : public ::NCJOHABDGNN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOOHFNIDHA__CTOR_OFFSET))(this);
	}

	::System::Boolean AGAPJJDMAKI(::System::Int32 MOABLFOKIHB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDOOHFNIDHA_AGAPJJDMAKI_OFFSET))(this, MOABLFOKIHB);
	}

	::System::Void GPGIHLHJMDB(::OMPBENEGIFP HEDAHNACCML)
	{
		return ((::System::Void(*)(::PVOID, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + IDOOHFNIDHA_GPGIHLHJMDB_OFFSET))(this, HEDAHNACCML);
	}

	::System::Void LNOJGKFIHKB(::System::Int32 NPGNMGEEOHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDOOHFNIDHA_LNOJGKFIHKB_OFFSET))(this, NPGNMGEEOHC);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOOHFNIDHA_GPEIGNMIPIA_OFFSET))(this);
	}
};
