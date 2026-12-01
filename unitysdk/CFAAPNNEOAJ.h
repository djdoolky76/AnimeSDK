#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CFAAPNNEOAJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x174A4770)
#define CFAAPNNEOAJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x174A45C0)
#define CFAAPNNEOAJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x174A4650)
#define CFAAPNNEOAJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x174A44C0)
#define CFAAPNNEOAJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x174A46E0)
#define CFAAPNNEOAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x174A4540)
#define CFAAPNNEOAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x174A45B0)

inline static constexpr unsigned int CFAAPNNEOAJ_TypeDefinitionIndex = 66066;

class CFAAPNNEOAJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15F; // 0x0
	::System::Int32 PEFNCJPNLBA; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFAAPNNEOAJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 PEFNCJPNLBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, PEFNCJPNLBA);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAAPNNEOAJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
