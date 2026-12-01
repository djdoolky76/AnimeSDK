#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEDHEJIKLKK;
class MBCCODMFKMG;
namespace MoleMole::Config { class PhotoCameraModeOverride; }

#define NDBLDMNDCCE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1618DFE0)
#define NDBLDMNDCCE_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x1618E0A0)
#define NDBLDMNDCCE_FMMAKDNEJDH_OFFSET UNITYSDK_OFFSET(0x1618E040)
#define NDBLDMNDCCE_GMNKLPPFBDC_OFFSET UNITYSDK_OFFSET(0x1618E130)
#define NDBLDMNDCCE_KDIPDHDKGJL_OFFSET UNITYSDK_OFFSET(0x1618E140)
#define NDBLDMNDCCE_KDODMFAPPAI_OFFSET UNITYSDK_OFFSET(0x1618E120)
#define NDBLDMNDCCE_PBALLEAKKPK_OFFSET UNITYSDK_OFFSET(0x1618E110)
#define NDBLDMNDCCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1618E100)

inline static constexpr unsigned int NDBLDMNDCCE_TypeDefinitionIndex = 92221;

class NDBLDMNDCCE : public ::System::Object
{
public:
	::MBCCODMFKMG* _EGKFLIDGPMB_k__BackingField; // 0x10
	::BEDHEJIKLKK* _PEOJFLIKCID_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBLDMNDCCE__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void FMMAKDNEJDH(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_FMMAKDNEJDH_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void EKMDANIKGHI(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_EKMDANIKGHI_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void PBALLEAKKPK(::MBCCODMFKMG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MBCCODMFKMG*))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_PBALLEAKKPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MBCCODMFKMG* KDODMFAPPAI()
	{
		return ((::MBCCODMFKMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_KDODMFAPPAI_OFFSET))(this);
	}

	::BEDHEJIKLKK* GMNKLPPFBDC()
	{
		return ((::BEDHEJIKLKK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_GMNKLPPFBDC_OFFSET))(this);
	}

	::System::Void KDIPDHDKGJL(::BEDHEJIKLKK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + NDBLDMNDCCE_KDIPDHDKGJL_OFFSET))(this, HNKPIJBBEMN);
	}
};
