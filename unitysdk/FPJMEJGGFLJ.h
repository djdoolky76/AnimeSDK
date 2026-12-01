#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FPJMEJGGFLJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15D000B0)
#define FPJMEJGGFLJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15CFFF30)
#define FPJMEJGGFLJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15CFFFC0)
#define FPJMEJGGFLJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15CFFE40)
#define FPJMEJGGFLJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15D00050)
#define FPJMEJGGFLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CFFEB0)
#define FPJMEJGGFLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFFF20)

inline static constexpr unsigned int FPJMEJGGFLJ_TypeDefinitionIndex = 86970;

class FPJMEJGGFLJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x40; // 0x0
	::System::UInt32 PIGFMHLMMBA; // 0x20
	::System::UInt32 PGCDIEAJCHF; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPJMEJGGFLJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJMEJGGFLJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
