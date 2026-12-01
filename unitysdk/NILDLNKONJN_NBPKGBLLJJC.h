#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNFPPDCJKCJ.h"
#include "unitysdk/System/ValueType.h"

class KPIGLGCLIJL;
namespace UnityEngine::UI { class Image; }

#define NILDLNKONJN_NBPKGBLLJJC_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0xA08840)
#define NILDLNKONJN_NBPKGBLLJJC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0xA088A0)

inline static constexpr unsigned int NILDLNKONJN_NBPKGBLLJJC_TypeDefinitionIndex = 100700;

struct alignas(8) NILDLNKONJN_NBPKGBLLJJC
{
	::FNFPPDCJKCJ EDLHIBBHHIK; // 0x10
	::System::Byte _padding0[0x4];
	::KPIGLGCLIJL* JNOPDHPEIKC; // 0x18
	::UnityEngine::UI::Image* PIMANALKLIF; // 0x20

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NILDLNKONJN_NBPKGBLLJJC_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NILDLNKONJN_NBPKGBLLJJC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}
};
