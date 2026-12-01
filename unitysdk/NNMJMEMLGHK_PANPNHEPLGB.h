#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNMJMEMLGHK;

#define NNMJMEMLGHK_PANPNHEPLGB_BFHMGECBPFN_OFFSET UNITYSDK_OFFSET(0x128D7E20)
#define NNMJMEMLGHK_PANPNHEPLGB_JJMMBGFMCPD_OFFSET UNITYSDK_OFFSET(0x128D7C50)
#define NNMJMEMLGHK_PANPNHEPLGB__CTOR_OFFSET UNITYSDK_OFFSET(0x128D7C40)

inline static constexpr unsigned int NNMJMEMLGHK_PANPNHEPLGB_TypeDefinitionIndex = 79464;

class NNMJMEMLGHK_PANPNHEPLGB : public ::System::Object
{
public:
	::NNMJMEMLGHK* FNBOEMNMCMG; // 0x10
	::System::Int32 GFFMHPMPOKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_PANPNHEPLGB__CTOR_OFFSET))(this);
	}

	::System::Void JJMMBGFMCPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_PANPNHEPLGB_JJMMBGFMCPD_OFFSET))(this);
	}

	::System::Void BFHMGECBPFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_PANPNHEPLGB_BFHMGECBPFN_OFFSET))(this);
	}
};
