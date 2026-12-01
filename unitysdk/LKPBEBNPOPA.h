#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;

#define LKPBEBNPOPA_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x1AFCCA60)
#define LKPBEBNPOPA_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x1AFCCA50)
#define LKPBEBNPOPA_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x1AFCCAE0)
#define LKPBEBNPOPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCCA70)
#define LKPBEBNPOPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCCC10)

inline static constexpr unsigned int LKPBEBNPOPA_TypeDefinitionIndex = 43746;

class LKPBEBNPOPA : public ::BMMOIAKIBMC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPBEBNPOPA__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPBEBNPOPA_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPBEBNPOPA_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + LKPBEBNPOPA_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + LKPBEBNPOPA_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}
};
