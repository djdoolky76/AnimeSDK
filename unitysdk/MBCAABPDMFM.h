#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace System { class String; }

#define MBCAABPDMFM_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x162FC360)
#define MBCAABPDMFM_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x162FC350)
#define MBCAABPDMFM_LAJHBAHOFKO_OFFSET UNITYSDK_OFFSET(0x162FC5C0)
#define MBCAABPDMFM_MBJGHKNPINJ_OFFSET UNITYSDK_OFFSET(0x162FC5D0)
#define MBCAABPDMFM_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x162FC450)
#define MBCAABPDMFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162FC370)
#define MBCAABPDMFM__CTOR_OFFSET UNITYSDK_OFFSET(0x162FC5B0)

inline static constexpr unsigned int MBCAABPDMFM_TypeDefinitionIndex = 46859;

class MBCAABPDMFM : public ::BMMOIAKIBMC
{
public:
	::MoleMole::ConfigAnimationCurveGroup* DHPEPCEEBDI; // 0x78
	::System::String* _DMCPFMLPOGB_k__BackingField; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCAABPDMFM__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCAABPDMFM_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCAABPDMFM_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MBCAABPDMFM_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MBCAABPDMFM_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::System::String* LAJHBAHOFKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCAABPDMFM_LAJHBAHOFKO_OFFSET))(this);
	}

	::System::Void MBJGHKNPINJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MBCAABPDMFM_MBJGHKNPINJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
