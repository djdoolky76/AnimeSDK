#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class MMOBBAMHJOI_BPNIAFLPGLA;

#define MMOBBAMHJOI_PGBGLBBPBGE_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x16BBAF30)
#define MMOBBAMHJOI_PGBGLBBPBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBAF20)

inline static constexpr unsigned int MMOBBAMHJOI_PGBGLBBPBGE_TypeDefinitionIndex = 73960;

class MMOBBAMHJOI_PGBGLBBPBGE : public ::System::Object
{
public:
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x10
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x40
	::MMOBBAMHJOI_BPNIAFLPGLA* JOKIHLJDNPP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOBBAMHJOI_PGBGLBBPBGE__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMOBBAMHJOI_PGBGLBBPBGE_ODLFGIMHFDH_OFFSET))(this, FNBDDGINFIM);
	}
};
