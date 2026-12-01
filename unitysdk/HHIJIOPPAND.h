#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKGBOHDKIKO.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HHIJIOPPAND_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x188BD0F0)
#define HHIJIOPPAND_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x188BD060)
#define HHIJIOPPAND_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x188BD190)
#define HHIJIOPPAND_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x188BCF60)
#define HHIJIOPPAND_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x188BD220)
#define HHIJIOPPAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x188BCFE0)
#define HHIJIOPPAND__CTOR_OFFSET UNITYSDK_OFFSET(0x188BD050)

inline static constexpr unsigned int HHIJIOPPAND_TypeDefinitionIndex = 77513;

class HHIJIOPPAND : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10E; // 0x0
	::System::Int32 EJGNHFJOGPG; // 0x20
	::FKGBOHDKIKO CEFFBEFJJCP; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHIJIOPPAND__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIJIOPPAND__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIJIOPPAND_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIJIOPPAND_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIJIOPPAND_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIJIOPPAND_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 CPIFJJMGHDM, ::FKGBOHDKIKO ENNLMMHCJPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FKGBOHDKIKO))((::PBYTE)hIl2Cpp + HHIJIOPPAND_PJPMNEMEHCJ_OFFSET))(this, CPIFJJMGHDM, ENNLMMHCJPC);
	}
};
