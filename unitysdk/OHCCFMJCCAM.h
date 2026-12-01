#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define OHCCFMJCCAM_DCCOJPIEJNJ_OFFSET UNITYSDK_OFFSET(0x116AF240)
#define OHCCFMJCCAM_PAOEJOOAKGG_OFFSET UNITYSDK_OFFSET(0x116AF250)
#define OHCCFMJCCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x116AF230)

inline static constexpr unsigned int OHCCFMJCCAM_TypeDefinitionIndex = 90168;

class OHCCFMJCCAM : public ::ENDALECDBKA
{
public:
	::System::UInt32 _EJKKHLCLKDH_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCCFMJCCAM__CTOR_OFFSET))(this);
	}

	::System::Void DCCOJPIEJNJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OHCCFMJCCAM_DCCOJPIEJNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 PAOEJOOAKGG()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCCFMJCCAM_PAOEJOOAKGG_OFFSET))(this);
	}
};
