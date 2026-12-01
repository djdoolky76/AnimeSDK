#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHDFKHHPJP.h"
#include "unitysdk/System/Object.h"

class LFCCGMKDNLA;

#define LFCCGMKDNLA_BPCILNBILBM_BGCLNJLGJCP_OFFSET UNITYSDK_OFFSET(0x17EA4AD0)
#define LFCCGMKDNLA_BPCILNBILBM_BHIKDOCBLOD_OFFSET UNITYSDK_OFFSET(0x17EA4B50)
#define LFCCGMKDNLA_BPCILNBILBM__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA4AC0)

inline static constexpr unsigned int LFCCGMKDNLA_BPCILNBILBM_TypeDefinitionIndex = 80713;

class LFCCGMKDNLA_BPCILNBILBM : public ::System::Object
{
public:
	::DFHDFKHHPJP FEJGHKDKIIL; // 0x10
	::LFCCGMKDNLA* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCGMKDNLA_BPCILNBILBM__CTOR_OFFSET))(this);
	}

	::System::Void BGCLNJLGJCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCGMKDNLA_BPCILNBILBM_BGCLNJLGJCP_OFFSET))(this);
	}

	::System::Void BHIKDOCBLOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCCGMKDNLA_BPCILNBILBM_BHIKDOCBLOD_OFFSET))(this);
	}
};
