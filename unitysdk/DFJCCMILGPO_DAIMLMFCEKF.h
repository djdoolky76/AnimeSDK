#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;

#define DFJCCMILGPO_DAIMLMFCEKF_NFIBKMGDKNH_OFFSET UNITYSDK_OFFSET(0x132654A0)
#define DFJCCMILGPO_DAIMLMFCEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13265490)

inline static constexpr unsigned int DFJCCMILGPO_DAIMLMFCEKF_TypeDefinitionIndex = 77380;

class DFJCCMILGPO_DAIMLMFCEKF : public ::System::Object
{
public:
	::DFJCCMILGPO* FNBOEMNMCMG; // 0x10
	::System::Int32 IODKKLBIKKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJCCMILGPO_DAIMLMFCEKF__CTOR_OFFSET))(this);
	}

	::System::Void NFIBKMGDKNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJCCMILGPO_DAIMLMFCEKF_NFIBKMGDKNH_OFFSET))(this);
	}
};
