#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDCDHOMOIH.h"
#include "unitysdk/OJOPOJIFONO.h"

#define BJDLPHPJEKM_AGMMHPAGHFN_OFFSET UNITYSDK_OFFSET(0x14214B00)
#define BJDLPHPJEKM_JFLGHOAIPFJ_OFFSET UNITYSDK_OFFSET(0x14214AA0)
#define BJDLPHPJEKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14214B70)

inline static constexpr unsigned int BJDLPHPJEKM_TypeDefinitionIndex = 58551;

class BJDLPHPJEKM : public ::KPDCDHOMOIH
{
public:
	::OJOPOJIFONO HAMHPGKCLHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDLPHPJEKM__CTOR_OFFSET))(this);
	}

	::System::Void JFLGHOAIPFJ(::System::Int32 BIOCAHKFBAA, ::OJOPOJIFONO NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::OJOPOJIFONO))((::PBYTE)hIl2Cpp + BJDLPHPJEKM_JFLGHOAIPFJ_OFFSET))(this, BIOCAHKFBAA, NFFGCGIEKIO);
	}

	::OJOPOJIFONO AGMMHPAGHFN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OJOPOJIFONO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJDLPHPJEKM_AGMMHPAGHFN_OFFSET))(this, BIOCAHKFBAA);
	}
};
