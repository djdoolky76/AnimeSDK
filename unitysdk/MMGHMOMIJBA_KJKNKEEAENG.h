#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;

#define MMGHMOMIJBA_KJKNKEEAENG_LBCGNIHBJJD_OFFSET UNITYSDK_OFFSET(0x14919DC0)
#define MMGHMOMIJBA_KJKNKEEAENG__CTOR_OFFSET UNITYSDK_OFFSET(0x14919DB0)

inline static constexpr unsigned int MMGHMOMIJBA_KJKNKEEAENG_TypeDefinitionIndex = 94486;

class MMGHMOMIJBA_KJKNKEEAENG : public ::System::Object
{
public:
	::BHLJMKKJDOG CEMDMGMHOMN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGHMOMIJBA_KJKNKEEAENG__CTOR_OFFSET))(this);
	}

	::System::Void LBCGNIHBJJD(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + MMGHMOMIJBA_KJKNKEEAENG_LBCGNIHBJJD_OFFSET))(this, FCHGCOHPANN);
	}
};
