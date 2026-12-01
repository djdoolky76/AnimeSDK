#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PDLKNAIGFOA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1B8B0CB0)
#define PDLKNAIGFOA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1B8B0BB0)
#define PDLKNAIGFOA_EOEHNIEFOBH_OFFSET UNITYSDK_OFFSET(0x1B8B0D50)
#define PDLKNAIGFOA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1B8B0D60)
#define PDLKNAIGFOA_MFKENNGJNHI_OFFSET UNITYSDK_OFFSET(0x1B8B0CA0)
#define PDLKNAIGFOA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1B8B0AB0)
#define PDLKNAIGFOA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1B8B0C40)
#define PDLKNAIGFOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0B30)
#define PDLKNAIGFOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0BA0)

inline static constexpr unsigned int PDLKNAIGFOA_TypeDefinitionIndex = 39434;

class PDLKNAIGFOA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x163; // 0x0
	::System::UInt32 _KCBOHGNIHIG_k__BackingField; // 0x20
	::System::Int32 PEFNCJPNLBA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDLKNAIGFOA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 PEFNCJPNLBA, ::System::UInt32 OBDOPGEENFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_PJPMNEMEHCJ_OFFSET))(this, PEFNCJPNLBA, OBDOPGEENFB);
	}

	::System::Void MFKENNGJNHI(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_MFKENNGJNHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::UInt32 EOEHNIEFOBH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_EOEHNIEFOBH_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLKNAIGFOA_KNGGFBIANFE_OFFSET))(this);
	}
};
