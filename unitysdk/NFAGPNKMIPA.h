#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NFAGPNKMIPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1619A440)

inline static constexpr unsigned int NFAGPNKMIPA_TypeDefinitionIndex = 86746;

class NFAGPNKMIPA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAGPNKMIPA__CTOR_OFFSET))(this);
	}
};
