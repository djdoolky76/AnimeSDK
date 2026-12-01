#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMPCHEBLKOA.h"
#include "unitysdk/KHCNOGAKNNF.h"
#include "unitysdk/System/ValueType.h"

class JOOBPEFKFEF;

#define NHDAHKIICFB_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x775020)
#define NHDAHKIICFB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int NHDAHKIICFB_TypeDefinitionIndex = 64499;

struct alignas(4) NHDAHKIICFB
{
	::EMPCHEBLKOA CDPFPMMOPPG; // 0x10
	::KHCNOGAKNNF LAAPOMJNFFP; // 0x14

	::System::Void _ctor(::EMPCHEBLKOA OICKIJHIJIH, ::KHCNOGAKNNF AKLGPGEPCND)
	{
		return ((::System::Void(*)(::PVOID, ::EMPCHEBLKOA, ::KHCNOGAKNNF))((::PBYTE)hIl2Cpp + NHDAHKIICFB__CTOR_OFFSET))(this, OICKIJHIJIH, AKLGPGEPCND);
	}

	::System::Void FHCPOAENJDB(::JOOBPEFKFEF* PMMLDHNKKOD)
	{
		return ((::System::Void(*)(::PVOID, ::JOOBPEFKFEF*))((::PBYTE)hIl2Cpp + NHDAHKIICFB_FHCPOAENJDB_OFFSET))(this, PMMLDHNKKOD);
	}
};
