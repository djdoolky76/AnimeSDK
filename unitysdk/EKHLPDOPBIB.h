#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EKHLPDOPBIB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1718F7C0)
#define EKHLPDOPBIB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1718F730)
#define EKHLPDOPBIB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1718F860)
#define EKHLPDOPBIB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1718F630)
#define EKHLPDOPBIB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1718F8F0)
#define EKHLPDOPBIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1718F6B0)
#define EKHLPDOPBIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1718F720)

inline static constexpr unsigned int EKHLPDOPBIB_TypeDefinitionIndex = 74154;

class EKHLPDOPBIB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE7; // 0x0
	::System::Boolean PAKFDPNCBEH; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKHLPDOPBIB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHLPDOPBIB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHLPDOPBIB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHLPDOPBIB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHLPDOPBIB_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHLPDOPBIB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean CGGKEGNCFAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EKHLPDOPBIB_PJPMNEMEHCJ_OFFSET))(this, CGGKEGNCFAP);
	}
};
