#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDCDHOMOIH.h"
#include "unitysdk/OJOPOJIFONO.h"

#define EDOHHIOIHKG_AGMMHPAGHFN_OFFSET UNITYSDK_OFFSET(0x1AC6DD30)
#define EDOHHIOIHKG_JFLGHOAIPFJ_OFFSET UNITYSDK_OFFSET(0x1AC6DC90)
#define EDOHHIOIHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6DDE0)

inline static constexpr unsigned int EDOHHIOIHKG_TypeDefinitionIndex = 66649;

class EDOHHIOIHKG : public ::KPDCDHOMOIH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOHHIOIHKG__CTOR_OFFSET))(this);
	}

	::System::Void JFLGHOAIPFJ(::System::Int32 BIOCAHKFBAA, ::OJOPOJIFONO NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::OJOPOJIFONO))((::PBYTE)hIl2Cpp + EDOHHIOIHKG_JFLGHOAIPFJ_OFFSET))(this, BIOCAHKFBAA, NFFGCGIEKIO);
	}

	::OJOPOJIFONO AGMMHPAGHFN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OJOPOJIFONO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOHHIOIHKG_AGMMHPAGHFN_OFFSET))(this, BIOCAHKFBAA);
	}
};
