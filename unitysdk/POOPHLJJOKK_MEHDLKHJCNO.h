#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POCANDPLJKH;
class POOPHLJJOKK_MLPOAKFDMGP;

#define POOPHLJJOKK_MEHDLKHJCNO_HFGPBMNBHMC_OFFSET UNITYSDK_OFFSET(0x1CA9A800)
#define POOPHLJJOKK_MEHDLKHJCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9A7F0)

inline static constexpr unsigned int POOPHLJJOKK_MEHDLKHJCNO_TypeDefinitionIndex = 96570;

class POOPHLJJOKK_MEHDLKHJCNO : public ::System::Object
{
public:
	::POOPHLJJOKK_MLPOAKFDMGP* JOKIHLJDNPP; // 0x10
	::System::Int32 IKMKIFGMEAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_MEHDLKHJCNO__CTOR_OFFSET))(this);
	}

	::System::Void HFGPBMNBHMC(::POCANDPLJKH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::POCANDPLJKH*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_MEHDLKHJCNO_HFGPBMNBHMC_OFFSET))(this, KGJJFADDCOI);
	}
};
