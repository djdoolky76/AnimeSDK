#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OHJPNALDFCE_DEDMEJKBPBH_DMIPHCOJGDM_OFFSET UNITYSDK_OFFSET(0x116B26A0)
#define OHJPNALDFCE_DEDMEJKBPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x116B2690)

inline static constexpr unsigned int OHJPNALDFCE_DEDMEJKBPBH_TypeDefinitionIndex = 81489;

class OHJPNALDFCE_DEDMEJKBPBH : public ::System::Object
{
public:
	::System::Action* PCOCNOBJLJI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_DEDMEJKBPBH__CTOR_OFFSET))(this);
	}

	::System::Void DMIPHCOJGDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_DEDMEJKBPBH_DMIPHCOJGDM_OFFSET))(this);
	}
};
