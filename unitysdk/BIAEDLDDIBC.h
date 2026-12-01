#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHJGHIIKADL.h"
#include "unitysdk/ELJLJDFLLAN.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LPDICNKDECA.h"

#define BIAEDLDDIBC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x153E1E20)
#define BIAEDLDDIBC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x153E1D00)
#define BIAEDLDDIBC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x153E1EC0)
#define BIAEDLDDIBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x153E1BE0)
#define BIAEDLDDIBC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x153E1D90)
#define BIAEDLDDIBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x153E1C70)
#define BIAEDLDDIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x153E1CE0)

inline static constexpr unsigned int BIAEDLDDIBC_TypeDefinitionIndex = 51527;

class BIAEDLDDIBC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB4; // 0x0
	::System::Int32 KBDGKPNMCKE; // 0x20
	::System::Int32 ADCPECNBLHO; // 0x24
	::ELJLJDFLLAN OOAOAODDAJH; // 0x28
	::LPDICNKDECA EMLDDJMFPNA; // 0x2C
	::AHJGHIIKADL OLKGOHGLLIM; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIAEDLDDIBC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAEDLDDIBC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAEDLDDIBC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAEDLDDIBC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::AHJGHIIKADL LBOHIGGEDAG, ::LPDICNKDECA KMLGFPNHPGH, ::System::Int32 DMAHKFHBLIM, ::ELJLJDFLLAN CDMMNDLMPCM, ::System::Int32 GLKOCGLENCB)
	{
		return ((::System::Void(*)(::PVOID, ::AHJGHIIKADL, ::LPDICNKDECA, ::System::Int32, ::ELJLJDFLLAN, ::System::Int32))((::PBYTE)hIl2Cpp + BIAEDLDDIBC_PJPMNEMEHCJ_OFFSET))(this, LBOHIGGEDAG, KMLGFPNHPGH, DMAHKFHBLIM, CDMMNDLMPCM, GLKOCGLENCB);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAEDLDDIBC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAEDLDDIBC_KNGGFBIANFE_OFFSET))(this);
	}
};
