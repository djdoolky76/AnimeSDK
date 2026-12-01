#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }

#define GGBJKKBJOHK_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x17E05A40)
#define GGBJKKBJOHK_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x17E058B0)
#define GGBJKKBJOHK_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x17E058A0)
#define GGBJKKBJOHK_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x17E05930)
#define GGBJKKBJOHK_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17E05A30)
#define GGBJKKBJOHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E058C0)
#define GGBJKKBJOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17E05A20)

inline static constexpr unsigned int GGBJKKBJOHK_TypeDefinitionIndex = 58890;

class GGBJKKBJOHK : public ::BMMOIAKIBMC
{
public:
	::MoleMole::Config::ConfigHollowCameraStretchV2* _LCCBOGLEJLA_k__BackingField; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBJKKBJOHK__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::MoleMole::Config::ConfigHollowCameraStretchV2* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigHollowCameraStretchV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void AFECBANDAIL(::MoleMole::Config::ConfigHollowCameraStretchV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraStretchV2*))((::PBYTE)hIl2Cpp + GGBJKKBJOHK_AFECBANDAIL_OFFSET))(this, HNKPIJBBEMN);
	}
};
