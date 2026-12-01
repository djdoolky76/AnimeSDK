#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIPHFLEBDIA.h"

#define KCMNMCHENCC_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x10B841A0)
#define KCMNMCHENCC__CTOR_OFFSET UNITYSDK_OFFSET(0x10B846A0)

inline static constexpr unsigned int KCMNMCHENCC_TypeDefinitionIndex = 62407;

class KCMNMCHENCC : public ::System::Object
{
public:
	::System::Int16 HKLDOHPOBBE; // 0x10
	::System::Int16 PAJGDPBOMMB; // 0x12
	::System::Int32 AFLOPCHGPLP; // 0x14
	::System::Int32 ANCCIHGKKEO; // 0x18
	::System::Int32 HLFOOBJDGPE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMNMCHENCC__CTOR_OFFSET))(this);
	}

	::System::Void OKCNLFFGBLO(::BIPHFLEBDIA& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BIPHFLEBDIA&))((::PBYTE)hIl2Cpp + KCMNMCHENCC_OKCNLFFGBLO_OFFSET))(this, JFOCNGJBBPF);
	}
};
