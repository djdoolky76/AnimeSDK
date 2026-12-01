#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_HHCMDOAOPNC_AEEFKELEIJH_OFFSET UNITYSDK_OFFSET(0x15E4B780)
#define CDGKPPPFFFA_HHCMDOAOPNC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4B770)

inline static constexpr unsigned int CDGKPPPFFFA_HHCMDOAOPNC_TypeDefinitionIndex = 49045;

class CDGKPPPFFFA_HHCMDOAOPNC : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 AKCIJDJKBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HHCMDOAOPNC__CTOR_OFFSET))(this);
	}

	::System::Void AEEFKELEIJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HHCMDOAOPNC_AEEFKELEIJH_OFFSET))(this);
	}
};
