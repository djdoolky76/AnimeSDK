#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define BFLCHJBPHDE_OHBAOOCHMLK_MIMCBLIEFAA_OFFSET UNITYSDK_OFFSET(0x7DAB60)
#define BFLCHJBPHDE_OHBAOOCHMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int BFLCHJBPHDE_OHBAOOCHMLK_TypeDefinitionIndex = 89097;

struct alignas(4) BFLCHJBPHDE_OHBAOOCHMLK
{
	// static const ::System::Int64 HCFMCNLIJKN = 0x7FFFFFFF; // 0x0
	::System::Int32 NOAPAIPPCEL; // 0x10
	::System::UInt32 JKJAMMPMOBG; // 0x14

	::System::Void _ctor(::System::Int32 IBCFHHIGMCB, ::System::UInt32 GPBBLLJJGAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_OHBAOOCHMLK__CTOR_OFFSET))(this, IBCFHHIGMCB, GPBBLLJJGAN);
	}

	::System::UInt64 MIMCBLIEFAA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_OHBAOOCHMLK_MIMCBLIEFAA_OFFSET))(this);
	}
};
