#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGCHNKKOPGM.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NHLHJDGPMJB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1207D1D0)
#define NHLHJDGPMJB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1207D050)
#define NHLHJDGPMJB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1207D0E0)
#define NHLHJDGPMJB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1207CF40)
#define NHLHJDGPMJB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1207D170)
#define NHLHJDGPMJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1207CFD0)
#define NHLHJDGPMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1207D040)

inline static constexpr unsigned int NHLHJDGPMJB_TypeDefinitionIndex = 53671;

class NHLHJDGPMJB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x109; // 0x0
	::EGCHNKKOPGM PFIJHAAJDMC; // 0x20
	::System::UInt32 IPDABOKOCOF; // 0x24
	::EGCHNKKOPGM NFGHLGAKMKG; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHLHJDGPMJB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHJDGPMJB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHJDGPMJB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHJDGPMJB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHJDGPMJB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::EGCHNKKOPGM DKBLIOMBGGO, ::EGCHNKKOPGM GAKHJKDFPAH, ::System::UInt32 APFGPBGPIJF)
	{
		return ((::System::Void(*)(::PVOID, ::EGCHNKKOPGM, ::EGCHNKKOPGM, ::System::UInt32))((::PBYTE)hIl2Cpp + NHLHJDGPMJB_PJPMNEMEHCJ_OFFSET))(this, DKBLIOMBGGO, GAKHJKDFPAH, APFGPBGPIJF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLHJDGPMJB_DDIGBPNLHBD_OFFSET))(this);
	}
};
