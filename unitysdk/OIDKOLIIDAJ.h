#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define OIDKOLIIDAJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x143E0070)
#define OIDKOLIIDAJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x143DFFE0)
#define OIDKOLIIDAJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x143E0110)
#define OIDKOLIIDAJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x143DFEF0)
#define OIDKOLIIDAJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x143E01A0)
#define OIDKOLIIDAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x143DFF60)
#define OIDKOLIIDAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x143DFFD0)

inline static constexpr unsigned int OIDKOLIIDAJ_TypeDefinitionIndex = 65948;

class OIDKOLIIDAJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD7; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIDKOLIIDAJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKOLIIDAJ_PJPMNEMEHCJ_OFFSET))(this);
	}
};
