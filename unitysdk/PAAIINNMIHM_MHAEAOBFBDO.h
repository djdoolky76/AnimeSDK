#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

#define PAAIINNMIHM_MHAEAOBFBDO_FJKIFPKJMJP_OFFSET UNITYSDK_OFFSET(0x1958C6A0)
#define PAAIINNMIHM_MHAEAOBFBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C690)

inline static constexpr unsigned int PAAIINNMIHM_MHAEAOBFBDO_TypeDefinitionIndex = 73776;

class PAAIINNMIHM_MHAEAOBFBDO : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_MHAEAOBFBDO__CTOR_OFFSET))(this);
	}

	::System::Boolean FJKIFPKJMJP(::System::Int32 BOFJBEPAEAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAAIINNMIHM_MHAEAOBFBDO_FJKIFPKJMJP_OFFSET))(this, BOFJBEPAEAM);
	}
};
