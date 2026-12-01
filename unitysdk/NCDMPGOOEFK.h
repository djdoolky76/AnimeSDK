#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELBOBKNDPBM.h"
#include "unitysdk/BNGHGKKCHCI.h"

class MFMJJPPCBLI;

#define NCDMPGOOEFK_LKLHJIOIAHF_OFFSET UNITYSDK_OFFSET(0x1E77FA10)
#define NCDMPGOOEFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E77FA00)

inline static constexpr unsigned int NCDMPGOOEFK_TypeDefinitionIndex = 15115;

class NCDMPGOOEFK : public ::ELBOBKNDPBM
{
public:
	::System::Void _ctor(::BNGHGKKCHCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BNGHGKKCHCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCDMPGOOEFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LKLHJIOIAHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDMPGOOEFK_LKLHJIOIAHF_OFFSET))(this);
	}
};
