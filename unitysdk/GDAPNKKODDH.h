#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GDAPNKKODDH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x151D6ED0)
#define GDAPNKKODDH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x151D6DB0)
#define GDAPNKKODDH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x151D6E40)
#define GDAPNKKODDH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x151D6CC0)
#define GDAPNKKODDH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x151D6F70)
#define GDAPNKKODDH__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D6D30)
#define GDAPNKKODDH__CTOR_OFFSET UNITYSDK_OFFSET(0x151D6DA0)

inline static constexpr unsigned int GDAPNKKODDH_TypeDefinitionIndex = 64342;

class GDAPNKKODDH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x16A; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDAPNKKODDH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPNKKODDH_PJPMNEMEHCJ_OFFSET))(this);
	}
};
