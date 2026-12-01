#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IMFPGOHFNAP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1623B9C0)
#define IMFPGOHFNAP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1623B930)
#define IMFPGOHFNAP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1623BAC0)
#define IMFPGOHFNAP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1623B840)
#define IMFPGOHFNAP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1623BA60)
#define IMFPGOHFNAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1623B8B0)
#define IMFPGOHFNAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1623B920)

inline static constexpr unsigned int IMFPGOHFNAP_TypeDefinitionIndex = 56927;

class IMFPGOHFNAP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xBF; // 0x0
	::System::UInt32 PIGFMHLMMBA; // 0x20
	::System::UInt32 PGCDIEAJCHF; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMFPGOHFNAP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPGOHFNAP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPGOHFNAP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPGOHFNAP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPGOHFNAP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IMFPGOHFNAP_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPGOHFNAP_KNGGFBIANFE_OFFSET))(this);
	}
};
