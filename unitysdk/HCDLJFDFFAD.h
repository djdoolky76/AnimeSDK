#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NICMPJFEMKP.h"
#include "unitysdk/System/ValueTuple_2.h"

#define HCDLJFDFFAD_HHDKELKNGFC_OFFSET UNITYSDK_OFFSET(0x17554170)
#define HCDLJFDFFAD_LMIMJCDMJAD_OFFSET UNITYSDK_OFFSET(0x17554250)

inline static constexpr unsigned int HCDLJFDFFAD_TypeDefinitionIndex = 75117;

struct alignas(4) HCDLJFDFFAD
{
	static ::System::Single HHDKELKNGFC(::NICMPJFEMKP& JFOCNGJBBPF, ::System::Single EHAKBJLGCMF, ::System::Single LNFCBMMMNHH, ::System::Single JONFEKDEJBO)
	{
		return ((::System::Single(*)(::NICMPJFEMKP&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HCDLJFDFFAD_HHDKELKNGFC_OFFSET))(JFOCNGJBBPF, EHAKBJLGCMF, LNFCBMMMNHH, JONFEKDEJBO);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> LMIMJCDMJAD(::NICMPJFEMKP& JFOCNGJBBPF, ::System::Single EHAKBJLGCMF)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::NICMPJFEMKP&, ::System::Single))((::PBYTE)hIl2Cpp + HCDLJFDFFAD_LMIMJCDMJAD_OFFSET))(JFOCNGJBBPF, EHAKBJLGCMF);
	}
};
