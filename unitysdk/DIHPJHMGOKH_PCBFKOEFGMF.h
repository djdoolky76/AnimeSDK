#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIAIOICAFDA.h"
#include "unitysdk/MJNPNICJJLH.h"
#include "unitysdk/System/Object.h"

class DIHPJHMGOKH;

#define DIHPJHMGOKH_PCBFKOEFGMF_EEIOJICDPNB_OFFSET UNITYSDK_OFFSET(0x14306570)
#define DIHPJHMGOKH_PCBFKOEFGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x14306560)

inline static constexpr unsigned int DIHPJHMGOKH_PCBFKOEFGMF_TypeDefinitionIndex = 49794;

class DIHPJHMGOKH_PCBFKOEFGMF : public ::System::Object
{
public:
	::DIHPJHMGOKH* FNBOEMNMCMG; // 0x10
	::IIAIOICAFDA BBBGPMLAEJC; // 0x18
	::MJNPNICJJLH JKBEIEAMBIG; // 0x1C
	::System::Int32 IAPGJIJIJKA; // 0x20
	::System::Boolean DCJHHELNDHC; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 CGOPNKBPIMM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHPJHMGOKH_PCBFKOEFGMF__CTOR_OFFSET))(this);
	}

	::System::Void EEIOJICDPNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHPJHMGOKH_PCBFKOEFGMF_EEIOJICDPNB_OFFSET))(this);
	}
};
