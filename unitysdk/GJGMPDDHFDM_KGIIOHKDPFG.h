#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGMPDDHFDM;

#define GJGMPDDHFDM_KGIIOHKDPFG_OJNFLDLKJEC_OFFSET UNITYSDK_OFFSET(0x17C9DEF0)
#define GJGMPDDHFDM_KGIIOHKDPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9DEE0)

inline static constexpr unsigned int GJGMPDDHFDM_KGIIOHKDPFG_TypeDefinitionIndex = 71474;

class GJGMPDDHFDM_KGIIOHKDPFG : public ::System::Object
{
public:
	::GJGMPDDHFDM* FNBOEMNMCMG; // 0x10
	::System::UInt32 PPBFFOGFOEO; // 0x18
	::System::UInt32 HHEDIHJFNLP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGMPDDHFDM_KGIIOHKDPFG__CTOR_OFFSET))(this);
	}

	::System::Void OJNFLDLKJEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGMPDDHFDM_KGIIOHKDPFG_OJNFLDLKJEC_OFFSET))(this);
	}
};
