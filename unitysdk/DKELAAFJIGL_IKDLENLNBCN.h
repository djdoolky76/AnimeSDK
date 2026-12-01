#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EBBHKPMNNDD.h"

class DKELAAFJIGL_OLOLPAKDGKF;

#define DKELAAFJIGL_IKDLENLNBCN_PPMCFCHPKDM_OFFSET UNITYSDK_OFFSET(0x19A1E790)
#define DKELAAFJIGL_IKDLENLNBCN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1E780)

inline static constexpr unsigned int DKELAAFJIGL_IKDLENLNBCN_TypeDefinitionIndex = 67291;

class DKELAAFJIGL_IKDLENLNBCN : public ::System::Object
{
public:
	::DKELAAFJIGL_OLOLPAKDGKF* JOKIHLJDNPP; // 0x10
	::NDBGKBBPBHK JDNCPNEKEGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_IKDLENLNBCN__CTOR_OFFSET))(this);
	}

	::System::Void PPMCFCHPKDM(::EBBHKPMNNDD FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::EBBHKPMNNDD))((::PBYTE)hIl2Cpp + DKELAAFJIGL_IKDLENLNBCN_PPMCFCHPKDM_OFFSET))(this, FNBDDGINFIM);
	}
};
