#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

#define BFMMNBOCONC_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14C80C40)
#define BFMMNBOCONC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x14C80C10)
#define BFMMNBOCONC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80C20)

inline static constexpr unsigned int BFMMNBOCONC_TypeDefinitionIndex = 61428;

class BFMMNBOCONC : public ::ACHLBCKPNBD
{
public:
	::System::Int32 GFOAMKCNONO; // 0x30

	::System::Void _ctor(::System::Int32 LHNHAMIDAEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFMMNBOCONC__CTOR_OFFSET))(this, LHNHAMIDAEE);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMMNBOCONC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMMNBOCONC_NEEPDNJDOEE_OFFSET))(this);
	}
};
