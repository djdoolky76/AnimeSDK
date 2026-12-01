#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/NLFBLDMOPGE.h"
#include "unitysdk/HNGGGHILLLI.h"

class MFMJJPPCBLI;

#define CGPPDIHINAJ_MPKGDIKKJPO_OFFSET UNITYSDK_OFFSET(0x1534B850)
#define CGPPDIHINAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1534AF80)

inline static constexpr unsigned int CGPPDIHINAJ_TypeDefinitionIndex = 9337;

class CGPPDIHINAJ : public ::NLFBLDMOPGE
{
public:
	::Foundation::Unreal::FGameplayTagContainer FPJNNKIHKKC; // 0x88
	::Foundation::Unreal::FGameplayTagContainer INHALHFFLPH; // 0xF8

	::System::Void _ctor(::HNGGGHILLLI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNGGGHILLLI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CGPPDIHINAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MPKGDIKKJPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPPDIHINAJ_MPKGDIKKJPO_OFFSET))(this);
	}
};
