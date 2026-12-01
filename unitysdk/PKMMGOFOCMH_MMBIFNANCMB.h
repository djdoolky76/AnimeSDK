#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PKMMGOFOCMH_MMBIFNANCMB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define PKMMGOFOCMH_MMBIFNANCMB_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define PKMMGOFOCMH_MMBIFNANCMB_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x38C830)
#define PKMMGOFOCMH_MMBIFNANCMB_JNANCKJMLHO_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define PKMMGOFOCMH_MMBIFNANCMB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int PKMMGOFOCMH_MMBIFNANCMB_TypeDefinitionIndex = 90649;

struct alignas(4) PKMMGOFOCMH_MMBIFNANCMB
{
	::System::Int32 _HLPJOGDMCHD_k__BackingField; // 0x10
	::System::Int32 _PDNHAIGMJKC_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKMMGOFOCMH_MMBIFNANCMB__CTOR_OFFSET))(this, NPEBDKCKMOI, GFFMHPMPOKP);
	}

	::System::Void JNANCKJMLHO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMMGOFOCMH_MMBIFNANCMB_JNANCKJMLHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMMGOFOCMH_MMBIFNANCMB_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void ILBANFGNCFL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMMGOFOCMH_MMBIFNANCMB_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMMGOFOCMH_MMBIFNANCMB_BHPEICEOEGE_OFFSET))(this);
	}
};
