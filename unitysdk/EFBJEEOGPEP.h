#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define EFBJEEOGPEP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x156A2460)
#define EFBJEEOGPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x156A24B0)

inline static constexpr unsigned int EFBJEEOGPEP_TypeDefinitionIndex = 66397;

class EFBJEEOGPEP : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBJEEOGPEP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EFBJEEOGPEP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
