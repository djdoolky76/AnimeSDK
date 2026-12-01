#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define BDHPAFEHCDI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1372AD00)
#define BDHPAFEHCDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1372AD50)

inline static constexpr unsigned int BDHPAFEHCDI_TypeDefinitionIndex = 46446;

class BDHPAFEHCDI : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPAFEHCDI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BDHPAFEHCDI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
