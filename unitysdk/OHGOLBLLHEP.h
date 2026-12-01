#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class IANBGELFCKN;

#define OHGOLBLLHEP_PDKMJJLFCOE_OFFSET UNITYSDK_OFFSET(0x15DED610)
#define OHGOLBLLHEP_PIAMDMMGIAM_OFFSET UNITYSDK_OFFSET(0x15DED600)
#define OHGOLBLLHEP__CTOR_OFFSET UNITYSDK_OFFSET(0x15DED560)

inline static constexpr unsigned int OHGOLBLLHEP_TypeDefinitionIndex = 50494;

class OHGOLBLLHEP : public ::MNAGDKLJNFF
{
public:
	::IANBGELFCKN* _JONLKOEDLDI_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGOLBLLHEP__CTOR_OFFSET))(this);
	}

	::IANBGELFCKN* PIAMDMMGIAM()
	{
		return ((::IANBGELFCKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGOLBLLHEP_PIAMDMMGIAM_OFFSET))(this);
	}

	::System::Void PDKMJJLFCOE(::IANBGELFCKN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IANBGELFCKN*))((::PBYTE)hIl2Cpp + OHGOLBLLHEP_PDKMJJLFCOE_OFFSET))(this, HNKPIJBBEMN);
	}
};
