#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/OAJBLKAJNCL.h"
#include "unitysdk/BIJPLJPNFID.h"

class MFMJJPPCBLI;

#define HAAPJKDGFMM_ABJIOJGLLLK_OFFSET UNITYSDK_OFFSET(0x1494B9F0)
#define HAAPJKDGFMM_IMOLCLCJHCO_OFFSET UNITYSDK_OFFSET(0x1494B9E0)
#define HAAPJKDGFMM_LMEGLFALNHA_OFFSET UNITYSDK_OFFSET(0x1494BA00)
#define HAAPJKDGFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1494B500)

inline static constexpr unsigned int HAAPJKDGFMM_TypeDefinitionIndex = 15879;

class HAAPJKDGFMM : public ::OAJBLKAJNCL
{
public:
	::Foundation::Unreal::FGameplayTagContainer FPJNNKIHKKC; // 0xA8

	::System::Void _ctor(::BIJPLJPNFID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BIJPLJPNFID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HAAPJKDGFMM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IMOLCLCJHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAPJKDGFMM_IMOLCLCJHCO_OFFSET))(this);
	}

	::System::Int32 ABJIOJGLLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAPJKDGFMM_ABJIOJGLLLK_OFFSET))(this);
	}

	::System::Int32 LMEGLFALNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAPJKDGFMM_LMEGLFALNHA_OFFSET))(this);
	}
};
