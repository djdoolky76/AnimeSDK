#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIAGBJINLHC.h"
#include "unitysdk/System/Object.h"

#define POAOGEFDAND_COEMAPNCAHF_LCHEIEFJCGN_OFFSET UNITYSDK_OFFSET(0x1CA995B0)
#define POAOGEFDAND_COEMAPNCAHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA995A0)

inline static constexpr unsigned int POAOGEFDAND_COEMAPNCAHF_TypeDefinitionIndex = 57625;

class POAOGEFDAND_COEMAPNCAHF : public ::System::Object
{
public:
	::IIAGBJINLHC KBOLAOHHOPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAOGEFDAND_COEMAPNCAHF__CTOR_OFFSET))(this);
	}

	::System::Void LCHEIEFJCGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAOGEFDAND_COEMAPNCAHF_LCHEIEFJCGN_OFFSET))(this);
	}
};
