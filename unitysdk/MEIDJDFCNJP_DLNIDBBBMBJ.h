#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEIDJDFCNJP;
namespace System { class Action; }

#define MEIDJDFCNJP_DLNIDBBBMBJ_PEAKPLBDCAO_OFFSET UNITYSDK_OFFSET(0x13DC5FD0)
#define MEIDJDFCNJP_DLNIDBBBMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC5FC0)

inline static constexpr unsigned int MEIDJDFCNJP_DLNIDBBBMBJ_TypeDefinitionIndex = 46480;

class MEIDJDFCNJP_DLNIDBBBMBJ : public ::System::Object
{
public:
	::System::Action* BGBIFNCNAIL; // 0x10
	::MEIDJDFCNJP* FNBOEMNMCMG; // 0x18
	::System::Action* PFKJGDMNPPN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_DLNIDBBBMBJ__CTOR_OFFSET))(this);
	}

	::System::Void PEAKPLBDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_DLNIDBBBMBJ_PEAKPLBDCAO_OFFSET))(this);
	}
};
