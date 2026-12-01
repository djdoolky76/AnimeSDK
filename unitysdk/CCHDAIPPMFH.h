#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class DPLMHCDPNIJ;

#define CCHDAIPPMFH_DDFJEDANFOA_OFFSET UNITYSDK_OFFSET(0x18F4D230)
#define CCHDAIPPMFH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x18F4D150)
#define CCHDAIPPMFH_ONSTART_OFFSET UNITYSDK_OFFSET(0x18F4D1F0)
#define CCHDAIPPMFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4D140)

inline static constexpr unsigned int CCHDAIPPMFH_TypeDefinitionIndex = 87286;

class CCHDAIPPMFH : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHDAIPPMFH__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHDAIPPMFH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHDAIPPMFH_ONSTART_OFFSET))(this);
	}

	::System::Void DDFJEDANFOA(::DPLMHCDPNIJ* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPLMHCDPNIJ*))((::PBYTE)hIl2Cpp + CCHDAIPPMFH_DDFJEDANFOA_OFFSET))(this, HCKFGMGHFLF);
	}
};
