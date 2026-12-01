#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB;
class EPLFHKBHCOB_BIIAFMFIPLB;

#define EPLFHKBHCOB_OHLEJGLMDJG_IBNJJAEGANA_OFFSET UNITYSDK_OFFSET(0x19A6A8C0)
#define EPLFHKBHCOB_OHLEJGLMDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6A6F0)

inline static constexpr unsigned int EPLFHKBHCOB_OHLEJGLMDJG_TypeDefinitionIndex = 51477;

class EPLFHKBHCOB_OHLEJGLMDJG : public ::System::Object
{
public:
	::EPLFHKBHCOB* FNBOEMNMCMG; // 0x10
	::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_OHLEJGLMDJG__CTOR_OFFSET))(this);
	}

	::System::Boolean IBNJJAEGANA(::System::UInt32 FPLMBLAFNGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_OHLEJGLMDJG_IBNJJAEGANA_OFFSET))(this, FPLMBLAFNGC);
	}
};
