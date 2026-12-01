#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PDACFAFBPBD;

#define PDACFAFBPBD_EKKEBNLKLPD_FPGMIBDBEJL_OFFSET UNITYSDK_OFFSET(0x195956F0)
#define PDACFAFBPBD_EKKEBNLKLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x195956E0)

inline static constexpr unsigned int PDACFAFBPBD_EKKEBNLKLPD_TypeDefinitionIndex = 49759;

class PDACFAFBPBD_EKKEBNLKLPD : public ::System::Object
{
public:
	::PDACFAFBPBD* FNBOEMNMCMG; // 0x10
	::System::Boolean PKPNAOIENEH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDACFAFBPBD_EKKEBNLKLPD__CTOR_OFFSET))(this);
	}

	::System::Void FPGMIBDBEJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDACFAFBPBD_EKKEBNLKLPD_FPGMIBDBEJL_OFFSET))(this);
	}
};
