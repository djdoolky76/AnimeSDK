#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;

#define LBGLINKKLLC_KGKHNEENLEA_OFFSET UNITYSDK_OFFSET(0x180BFFE0)
#define LBGLINKKLLC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x180BFF80)
#define LBGLINKKLLC__CTOR_OFFSET UNITYSDK_OFFSET(0x180BFF70)

inline static constexpr unsigned int LBGLINKKLLC_TypeDefinitionIndex = 50833;

class LBGLINKKLLC : public ::System::Object
{
public:
	::JIFLHGAPBFA* DFDDPGJGCFF; // 0x10
	::JIFLHGAPBFA* PGBPEOMOGPD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGLINKKLLC__CTOR_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGLINKKLLC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::UInt64 KGKHNEENLEA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGLINKKLLC_KGKHNEENLEA_OFFSET))(this);
	}
};
