#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define KGMAPDNGEKK_EEHPEBABBCA_OFFSET UNITYSDK_OFFSET(0x1C409120)
#define KGMAPDNGEKK_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x1C409110)
#define KGMAPDNGEKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C409100)

inline static constexpr unsigned int KGMAPDNGEKK_TypeDefinitionIndex = 55628;

class KGMAPDNGEKK : public ::ENDALECDBKA
{
public:
	::System::UInt32 _NBHLHMPHCOL_k__BackingField; // 0x18

	::System::Void _ctor(::System::UInt32 JPDJDMDLIGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KGMAPDNGEKK__CTOR_OFFSET))(this, JPDJDMDLIGI);
	}

	::System::UInt32 GOCPGPIIMEJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMAPDNGEKK_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Void EEHPEBABBCA(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KGMAPDNGEKK_EEHPEBABBCA_OFFSET))(this, HNKPIJBBEMN);
	}
};
