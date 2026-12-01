#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/ValueType.h"

class DFPBBBKOBAP;

#define MCKEONMKEFN_LLMILGEDCEH_OFFSET UNITYSDK_OFFSET(0x957C60)
#define MCKEONMKEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x957C00)

inline static constexpr unsigned int MCKEONMKEFN_TypeDefinitionIndex = 97589;

struct alignas(4) MCKEONMKEFN
{
	::System::Int32 CDCOKODIFGC; // 0x10
	::PGPNJLGBBLH FAMHCMKDHNF; // 0x14
	::PGPNJLGBBLH GPFCLIJHAMB; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 HMIGOMPNAID; // 0x30
	::System::Single EJEIMGJEDIJ; // 0x38

	::System::Void _ctor(::DFPBBBKOBAP* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::DFPBBBKOBAP*))((::PBYTE)hIl2Cpp + MCKEONMKEFN__CTOR_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void LLMILGEDCEH(::DFPBBBKOBAP* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::DFPBBBKOBAP*))((::PBYTE)hIl2Cpp + MCKEONMKEFN_LLMILGEDCEH_OFFSET))(this, CBDMOGKMJNH);
	}
};
