#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDAAHOALMMO.h"
#include "unitysdk/LHPEPCNNKPD.h"

class MFMJJPPCBLI;

#define OBFDKGNOIKH_IMOLCLCJHCO_OFFSET UNITYSDK_OFFSET(0x1D90C6A0)
#define OBFDKGNOIKH_LMEGLFALNHA_OFFSET UNITYSDK_OFFSET(0x1D90C690)
#define OBFDKGNOIKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D90C680)

inline static constexpr unsigned int OBFDKGNOIKH_TypeDefinitionIndex = 16385;

class OBFDKGNOIKH : public ::MDAAHOALMMO
{
public:
	::System::Void _ctor(::LHPEPCNNKPD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LHPEPCNNKPD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OBFDKGNOIKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LMEGLFALNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFDKGNOIKH_LMEGLFALNHA_OFFSET))(this);
	}

	::System::Int32 IMOLCLCJHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFDKGNOIKH_IMOLCLCJHCO_OFFSET))(this);
	}
};
