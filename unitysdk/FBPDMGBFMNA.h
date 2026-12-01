#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define FBPDMGBFMNA_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x154E3230)
#define FBPDMGBFMNA_FICGIGEHGMB_OFFSET UNITYSDK_OFFSET(0x154E3660)
#define FBPDMGBFMNA_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x154E36A0)
#define FBPDMGBFMNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154E35D0)
#define FBPDMGBFMNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154E3170)
#define FBPDMGBFMNA_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x154E3730)
#define FBPDMGBFMNA_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x154E34F0)
#define FBPDMGBFMNA__CTOR_OFFSET UNITYSDK_OFFSET(0x154E35C0)

inline static constexpr unsigned int FBPDMGBFMNA_TypeDefinitionIndex = 43051;

class FBPDMGBFMNA : public ::DPMIMLBDKAI
{
public:
	::System::Int32 BENNJCCIPIP; // 0x38
	::System::Boolean AHJNGOMBOMI; // 0x3C
	::System::Boolean BAJDJAPOEGO; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Int32 KBKLGFPMOEN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Int32 FICGIGEHGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_FICGIGEHGMB_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDMGBFMNA_PKBFKEOLKMJ_OFFSET))(this);
	}
};
