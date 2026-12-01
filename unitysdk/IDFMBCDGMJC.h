#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class GMMGDFPMBMA;
class JKKPCJJIEAM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class OFFOKECEPFF_1;

#define IDFMBCDGMJC_ABLDFEEAJCB_OFFSET UNITYSDK_OFFSET(0x13C5E2D0)
#define IDFMBCDGMJC_ABOPGGMPCHJ_OFFSET UNITYSDK_OFFSET(0x13C5DF90)
#define IDFMBCDGMJC_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x13C5DBB0)
#define IDFMBCDGMJC_DGDMKAAIABM_OFFSET UNITYSDK_OFFSET(0x13C5E2E0)
#define IDFMBCDGMJC_HBMCGFGCCLF_OFFSET UNITYSDK_OFFSET(0x13C5DF70)
#define IDFMBCDGMJC_JIHDJIMNBPM_OFFSET UNITYSDK_OFFSET(0x13C5E2F0)
#define IDFMBCDGMJC_KCCPKOBFCOD_OFFSET UNITYSDK_OFFSET(0x13C5E0F0)
#define IDFMBCDGMJC_NHNADICMIFG_OFFSET UNITYSDK_OFFSET(0x13C5E100)
#define IDFMBCDGMJC_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13C5DEC0)
#define IDFMBCDGMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5D9D0)

inline static constexpr unsigned int IDFMBCDGMJC_TypeDefinitionIndex = 57769;

class IDFMBCDGMJC : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* AFBNFHNMKPP; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* OACGGJIJOBD; // 0x90
	::OFFOKECEPFF_1<::System::Int32>* DKPNLCNOMPH; // 0x98
	::GMMGDFPMBMA* _GECGCGDHFIC_k__BackingField; // 0xA0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _NAJHHOALJNH_k__BackingField; // 0xA8

	::System::Void _ctor(::GMMGDFPMBMA* KLKNBHAAJOA)
	{
		return ((::System::Void(*)(::PVOID, ::GMMGDFPMBMA*))((::PBYTE)hIl2Cpp + IDFMBCDGMJC__CTOR_OFFSET))(this, KLKNBHAAJOA);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean HBMCGFGCCLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_HBMCGFGCCLF_OFFSET))(this);
	}

	::JKKPCJJIEAM* ABOPGGMPCHJ()
	{
		return ((::JKKPCJJIEAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_ABOPGGMPCHJ_OFFSET))(this);
	}

	::GMMGDFPMBMA* KCCPKOBFCOD()
	{
		return ((::GMMGDFPMBMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_KCCPKOBFCOD_OFFSET))(this);
	}

	::System::Void NHNADICMIFG(::JKKPCJJIEAM* IODLLHINHDM)
	{
		return ((::System::Void(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_NHNADICMIFG_OFFSET))(this, IODLLHINHDM);
	}

	::System::Void ABLDFEEAJCB(::GMMGDFPMBMA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GMMGDFPMBMA*))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_ABLDFEEAJCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DGDMKAAIABM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_DGDMKAAIABM_OFFSET))(this);
	}

	::System::Int32 JIHDJIMNBPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_JIHDJIMNBPM_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFMBCDGMJC_AFLDMKGDCAN_OFFSET))(this);
	}
};
