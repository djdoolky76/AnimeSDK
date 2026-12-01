#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLOCOGIGJNI_BFJHHOPIGBJ.h"
#include "unitysdk/System/ValueType.h"

#define CMALDJOECIG_AOEJFDLOCOM_FBJGKFFLOMB_OFFSET UNITYSDK_OFFSET(0x84D740)

inline static constexpr unsigned int CMALDJOECIG_AOEJFDLOCOM_TypeDefinitionIndex = 93964;

struct alignas(4) CMALDJOECIG_AOEJFDLOCOM
{
	::System::Int32 PMGIEEMJHIM; // 0x10
	::System::Int32 GCOIAONPMIB; // 0x14
	::System::Int32 GMJFLMHIFBD; // 0x18

	::System::Int32 FBJGKFFLOMB(::FLOCOGIGJNI_BFJHHOPIGBJ LHBGNPCKGII)
	{
		return ((::System::Int32(*)(::PVOID, ::FLOCOGIGJNI_BFJHHOPIGBJ))((::PBYTE)hIl2Cpp + CMALDJOECIG_AOEJFDLOCOM_FBJGKFFLOMB_OFFSET))(this, LHBGNPCKGII);
	}
};
