#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCDMANMNEEK.h"

class FIJEPPINOLP;

#define FIJEPPINOLP_NJPPLMHPKAD_DFBKAPEGKCG_OFFSET UNITYSDK_OFFSET(0x15CDA9B0)
#define FIJEPPINOLP_NJPPLMHPKAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDA9A0)

inline static constexpr unsigned int FIJEPPINOLP_NJPPLMHPKAD_TypeDefinitionIndex = 72852;

class FIJEPPINOLP_NJPPLMHPKAD : public ::System::Object
{
public:
	::FIJEPPINOLP* FNBOEMNMCMG; // 0x10
	::System::Int32 BNODDGMGBNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJEPPINOLP_NJPPLMHPKAD__CTOR_OFFSET))(this);
	}

	::System::Void DFBKAPEGKCG(::FCDMANMNEEK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::FCDMANMNEEK))((::PBYTE)hIl2Cpp + FIJEPPINOLP_NJPPLMHPKAD_DFBKAPEGKCG_OFFSET))(this, BAOFJNDGGCL);
	}
};
