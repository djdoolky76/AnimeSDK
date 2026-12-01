#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"

#define PNJNFNPIGCL_IDPMJOMHKEB_AIPFDFPAHNJ_OFFSET UNITYSDK_OFFSET(0x153BA2B0)
#define PNJNFNPIGCL_IDPMJOMHKEB__CTOR_OFFSET UNITYSDK_OFFSET(0x153BA2A0)

inline static constexpr unsigned int PNJNFNPIGCL_IDPMJOMHKEB_TypeDefinitionIndex = 78668;

class PNJNFNPIGCL_IDPMJOMHKEB : public ::System::Object
{
public:
	::System::Int32 CLOCFJMJJKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_IDPMJOMHKEB__CTOR_OFFSET))(this);
	}

	::System::Boolean AIPFDFPAHNJ(::PAAIINNMIHM_GCPIKIAMLOC AOPLMLHAFBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_IDPMJOMHKEB_AIPFDFPAHNJ_OFFSET))(this, AOPLMLHAFBA);
	}
};
