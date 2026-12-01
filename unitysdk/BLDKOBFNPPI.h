#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IACOKFGDFHI.h"
#include "unitysdk/System/Object.h"

class BGEFOKDCIDH;
class EAMGJOGPBKI;

#define BLDKOBFNPPI_OIHADFBKOOL_OFFSET UNITYSDK_OFFSET(0x1B568860)
#define BLDKOBFNPPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B568660)

inline static constexpr unsigned int BLDKOBFNPPI_TypeDefinitionIndex = 55767;

class BLDKOBFNPPI : public ::System::Object
{
public:
	::BGEFOKDCIDH* GGMDAAGGACN; // 0x10
	::EAMGJOGPBKI* AODKMKIILPG; // 0x18
	::System::Int32 HHOALNMEPGF; // 0x20
	::System::Int32 CIAMMHHGELO; // 0x24
	::IACOKFGDFHI FNPNFOGALKN; // 0x28

	::System::Void _ctor(::System::Int32 KEHKNOGKFGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLDKOBFNPPI__CTOR_OFFSET))(this, KEHKNOGKFGJ);
	}

	::System::Void OIHADFBKOOL(::BGEFOKDCIDH* GGMDAAGGACN)
	{
		return ((::System::Void(*)(::PVOID, ::BGEFOKDCIDH*))((::PBYTE)hIl2Cpp + BLDKOBFNPPI_OIHADFBKOOL_OFFSET))(this, GGMDAAGGACN);
	}
};
