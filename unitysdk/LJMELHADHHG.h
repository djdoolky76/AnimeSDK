#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LJMELHADHHG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16559BA0)
#define LJMELHADHHG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16559A40)
#define LJMELHADHHG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16559B10)
#define LJMELHADHHG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16559950)
#define LJMELHADHHG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16559AD0)
#define LJMELHADHHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x165599C0)
#define LJMELHADHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16559A30)

inline static constexpr unsigned int LJMELHADHHG_TypeDefinitionIndex = 64117;

class LJMELHADHHG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJMELHADHHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMELHADHHG_DDIGBPNLHBD_OFFSET))(this);
	}
};
