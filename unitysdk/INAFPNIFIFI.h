#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MJNEOMCBBBC.h"

#define INAFPNIFIFI_CEPLGHJFANL_OFFSET UNITYSDK_OFFSET(0x1639B020)
#define INAFPNIFIFI_DBDLKAEEPJP_OFFSET UNITYSDK_OFFSET(0x1639B010)
#define INAFPNIFIFI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1639AF80)
#define INAFPNIFIFI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1639B030)
#define INAFPNIFIFI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1639B0C0)
#define INAFPNIFIFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1639AF00)
#define INAFPNIFIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1639AF70)

inline static constexpr unsigned int INAFPNIFIFI_TypeDefinitionIndex = 56206;

class INAFPNIFIFI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCC; // 0x0
	::MJNEOMCBBBC _EDMGJCABPDE_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INAFPNIFIFI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFPNIFIFI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFPNIFIFI_EAEJNPPEELA_OFFSET))(this);
	}

	::MJNEOMCBBBC DBDLKAEEPJP()
	{
		return ((::MJNEOMCBBBC(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFPNIFIFI_DBDLKAEEPJP_OFFSET))(this);
	}

	::System::Void CEPLGHJFANL(::MJNEOMCBBBC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MJNEOMCBBBC))((::PBYTE)hIl2Cpp + INAFPNIFIFI_CEPLGHJFANL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFPNIFIFI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::MJNEOMCBBBC GJMGJJHABEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MJNEOMCBBBC))((::PBYTE)hIl2Cpp + INAFPNIFIFI_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, GJMGJJHABEN);
	}
};
