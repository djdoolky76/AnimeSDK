#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_AMEBBJIPKBO;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_GKOMAKANHKO_CENIABJKDGK_OFFSET UNITYSDK_OFFSET(0x126DF070)
#define CDGKPPPFFFA_GKOMAKANHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x126DF060)

inline static constexpr unsigned int CDGKPPPFFFA_GKOMAKANHKO_TypeDefinitionIndex = 49037;

class CDGKPPPFFFA_GKOMAKANHKO : public ::System::Object
{
public:
	::CDGKPPPFFFA_AMEBBJIPKBO* JOKIHLJDNPP; // 0x10
	::System::Int32 GPPELAHOGGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_GKOMAKANHKO__CTOR_OFFSET))(this);
	}

	::System::Boolean CENIABJKDGK(::OFIKNGFFHBL* KNIJMGMHKNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_GKOMAKANHKO_CENIABJKDGK_OFFSET))(this, KNIJMGMHKNA);
	}
};
