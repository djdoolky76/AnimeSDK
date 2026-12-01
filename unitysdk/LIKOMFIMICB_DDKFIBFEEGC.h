#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define LIKOMFIMICB_DDKFIBFEEGC_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x13F43810)
#define LIKOMFIMICB_DDKFIBFEEGC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x13F438B0)
#define LIKOMFIMICB_DDKFIBFEEGC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F43800)

inline static constexpr unsigned int LIKOMFIMICB_DDKFIBFEEGC_TypeDefinitionIndex = 44334;

class LIKOMFIMICB_DDKFIBFEEGC : public ::System::Object
{
public:
	::EFOGHJBMEJN HNNJPHOPONN; // 0x10
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB_DDKFIBFEEGC__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB_DDKFIBFEEGC_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB_DDKFIBFEEGC_ODLFGIMHFDH_OFFSET))(this);
	}
};
