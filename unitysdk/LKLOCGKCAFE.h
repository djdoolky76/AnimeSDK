#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LKLOCGKCAFE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1D57D9E0)
#define LKLOCGKCAFE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D57D880)
#define LKLOCGKCAFE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D57D950)
#define LKLOCGKCAFE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D57D790)
#define LKLOCGKCAFE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D57D910)
#define LKLOCGKCAFE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D57D800)
#define LKLOCGKCAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D57D870)

inline static constexpr unsigned int LKLOCGKCAFE_TypeDefinitionIndex = 43473;

class LKLOCGKCAFE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1A; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKLOCGKCAFE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOCGKCAFE_DDIGBPNLHBD_OFFSET))(this);
	}
};
