#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBAJCOHGFKA.h"
#include "unitysdk/HLGMHEFKLCD.h"
#include "unitysdk/System/ValueType.h"

class FOEFEGHFIPD;

#define LFDDHPIEHKE_KMFGEGFHKDH_OFFSET UNITYSDK_OFFSET(0x15F03530)
#define LFDDHPIEHKE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1710)

inline static constexpr unsigned int LFDDHPIEHKE_TypeDefinitionIndex = 39653;

struct alignas(4) LFDDHPIEHKE
{
	::System::Boolean ONKEFNIILML; // 0x10
	::System::Byte _padding0[0x3];
	::HLGMHEFKLCD GEKGCNFMEAI; // 0x14
	::CBAJCOHGFKA COBPJPBPFEE; // 0x24

	::System::Void _ctor(::System::Boolean AGFMJAENJPB, ::HLGMHEFKLCD FFPABKJCNDL, ::CBAJCOHGFKA IMMLHCDMFHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::HLGMHEFKLCD, ::CBAJCOHGFKA))((::PBYTE)hIl2Cpp + LFDDHPIEHKE__CTOR_OFFSET))(this, AGFMJAENJPB, FFPABKJCNDL, IMMLHCDMFHJ);
	}

	/*
	static ::System::Boolean KMFGEGFHKDH(::FOEFEGHFIPD* NFNNCBBLNNI, ::FOEFEGHFIPD* KDGLIEKCDJB, ::LFDDHPIEHKE& OAEEMEGONBE)
	{
		return ((::System::Boolean(*)(::FOEFEGHFIPD*, ::FOEFEGHFIPD*, ::LFDDHPIEHKE&))((::PBYTE)hIl2Cpp + LFDDHPIEHKE_KMFGEGFHKDH_OFFSET))(NFNNCBBLNNI, KDGLIEKCDJB, OAEEMEGONBE);
	}
	*/
};
