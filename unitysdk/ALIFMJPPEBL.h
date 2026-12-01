#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define ALIFMJPPEBL_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x146CDA90)
#define ALIFMJPPEBL_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x146CDA80)
#define ALIFMJPPEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x146CDC40)

inline static constexpr unsigned int ALIFMJPPEBL_TypeDefinitionIndex = 47799;

class ALIFMJPPEBL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIFMJPPEBL__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIFMJPPEBL_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIFMJPPEBL_CJNNEEGCDGC_OFFSET))(this);
	}
};
