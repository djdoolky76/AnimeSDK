#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLLAKIIIKBF.h"
#include "unitysdk/OACMLGHLLDC.h"

class MFMJJPPCBLI;

#define BNPMLIHNNGF_DFBPLPBEIMK_OFFSET UNITYSDK_OFFSET(0x19020700)
#define BNPMLIHNNGF__CTOR_OFFSET UNITYSDK_OFFSET(0x190206F0)

inline static constexpr unsigned int BNPMLIHNNGF_TypeDefinitionIndex = 9971;

class BNPMLIHNNGF : public ::HLLAKIIIKBF
{
public:
	::System::Void _ctor(::OACMLGHLLDC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OACMLGHLLDC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNPMLIHNNGF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean DFBPLPBEIMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPMLIHNNGF_DFBPLPBEIMK_OFFSET))(this);
	}
};
