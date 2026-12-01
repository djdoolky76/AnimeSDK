#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEMLCMDLDDG;

#define NLIHOEHICEJ_FOHACJDMMNC_DNGHHDPBICH_OFFSET UNITYSDK_OFFSET(0x14EC6D60)
#define NLIHOEHICEJ_FOHACJDMMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6D50)

inline static constexpr unsigned int NLIHOEHICEJ_FOHACJDMMNC_TypeDefinitionIndex = 39396;

class NLIHOEHICEJ_FOHACJDMMNC : public ::System::Object
{
public:
	::System::Int32 IMABEPIIOFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FOHACJDMMNC__CTOR_OFFSET))(this);
	}

	::System::Boolean DNGHHDPBICH(::DEMLCMDLDDG* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEMLCMDLDDG*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FOHACJDMMNC_DNGHHDPBICH_OFFSET))(this, MFHIEHEPABP);
	}
};
