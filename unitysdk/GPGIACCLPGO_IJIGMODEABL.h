#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JHIFKIAAKPJ.h"

#define GPGIACCLPGO_IJIGMODEABL_KGDCBIBNILL_OFFSET UNITYSDK_OFFSET(0x17E25000)
#define GPGIACCLPGO_IJIGMODEABL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E24FF0)

inline static constexpr unsigned int GPGIACCLPGO_IJIGMODEABL_TypeDefinitionIndex = 77687;

class GPGIACCLPGO_IJIGMODEABL : public ::System::Object
{
public:
	::System::Single LAOABNEELKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGIACCLPGO_IJIGMODEABL__CTOR_OFFSET))(this);
	}

	::System::Boolean KGDCBIBNILL(::JHIFKIAAKPJ FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHIFKIAAKPJ))((::PBYTE)hIl2Cpp + GPGIACCLPGO_IJIGMODEABL_KGDCBIBNILL_OFFSET))(this, FMFNCMCILOL);
	}
};
