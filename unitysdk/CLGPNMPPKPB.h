#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CLGPNMPPKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1298DCB0)

inline static constexpr unsigned int CLGPNMPPKPB_TypeDefinitionIndex = 53545;

class CLGPNMPPKPB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGPNMPPKPB__CTOR_OFFSET))(this);
	}
};
