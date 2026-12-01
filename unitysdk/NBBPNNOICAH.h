#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define NBBPNNOICAH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16FDC2C0)
#define NBBPNNOICAH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16FDC5B0)
#define NBBPNNOICAH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16FDC350)
#define NBBPNNOICAH__CTOR_OFFSET UNITYSDK_OFFSET(0x16FDC510)

inline static constexpr unsigned int NBBPNNOICAH_TypeDefinitionIndex = 49295;

class NBBPNNOICAH : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* NPIGGDMCOHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBPNNOICAH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBPNNOICAH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NBBPNNOICAH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBPNNOICAH_BNAEBGCGAEL_OFFSET))(this);
	}
};
