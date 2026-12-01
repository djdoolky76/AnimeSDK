#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMAIJLAAMH;
namespace System { class Action; }

#define AFMAIJLAAMH_HLFFPOBCKPE_BDJDPBKCHAN_OFFSET UNITYSDK_OFFSET(0x146A44A0)
#define AFMAIJLAAMH_HLFFPOBCKPE_LAIPFGOGDGG_OFFSET UNITYSDK_OFFSET(0x146A43F0)
#define AFMAIJLAAMH_HLFFPOBCKPE__CTOR_OFFSET UNITYSDK_OFFSET(0x146A43E0)

inline static constexpr unsigned int AFMAIJLAAMH_HLFFPOBCKPE_TypeDefinitionIndex = 44842;

class AFMAIJLAAMH_HLFFPOBCKPE : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::AFMAIJLAAMH* FNBOEMNMCMG; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20
	::System::Single CMNPEFGPPJP; // 0x28
	::System::Single CMNOKOEPKOH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_HLFFPOBCKPE__CTOR_OFFSET))(this);
	}

	::System::Void LAIPFGOGDGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_HLFFPOBCKPE_LAIPFGOGDGG_OFFSET))(this);
	}

	::System::Void BDJDPBKCHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_HLFFPOBCKPE_BDJDPBKCHAN_OFFSET))(this);
	}
};
