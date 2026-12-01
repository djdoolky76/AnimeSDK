#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Object.h"

class FCJLCKKCMIP_JCJJINHCHPN;
class KNAPIDLHCKN_DFICEGEENBI;

#define KNAPIDLHCKN_MCCEAPEDPPK_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x135D0CB0)
#define KNAPIDLHCKN_MCCEAPEDPPK__CTOR_OFFSET UNITYSDK_OFFSET(0x135D0CA0)

inline static constexpr unsigned int KNAPIDLHCKN_MCCEAPEDPPK_TypeDefinitionIndex = 61822;

class KNAPIDLHCKN_MCCEAPEDPPK : public ::System::Object
{
public:
	::FCJLCKKCMIP_JCJJINHCHPN* DDMPGDNNEFE; // 0x10
	::KNAPIDLHCKN_DFICEGEENBI* JOKIHLJDNPP; // 0x18
	::PEPGLPEBAKG PJHMAFEPHNM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_MCCEAPEDPPK__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_MCCEAPEDPPK_APNCIOJFPAP_OFFSET))(this);
	}
};
