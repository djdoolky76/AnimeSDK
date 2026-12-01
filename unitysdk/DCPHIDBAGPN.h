#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DCPHIDBAGPN_IPOEHNOGMDO_OFFSET UNITYSDK_OFFSET(0x405370)
#define DCPHIDBAGPN_JHHKJDBMIPF_OFFSET UNITYSDK_OFFSET(0x81A6B0)
#define DCPHIDBAGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x81A670)

inline static constexpr unsigned int DCPHIDBAGPN_TypeDefinitionIndex = 58057;

struct alignas(4) DCPHIDBAGPN
{
	::System::Single BDHBIJDNFFD; // 0x10
	::System::Single DGDGNFKPEED; // 0x14

	::System::Void _ctor(::System::Single GHONGMEDAEF, ::System::Single AFOJMCJLNAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DCPHIDBAGPN__CTOR_OFFSET))(this, GHONGMEDAEF, AFOJMCJLNAI);
	}

	::System::Double JHHKJDBMIPF(::System::Single LNACKEELBPK)
	{
		return ((::System::Double(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DCPHIDBAGPN_JHHKJDBMIPF_OFFSET))(this, LNACKEELBPK);
	}

	::System::Single IPOEHNOGMDO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPHIDBAGPN_IPOEHNOGMDO_OFFSET))(this);
	}
};
