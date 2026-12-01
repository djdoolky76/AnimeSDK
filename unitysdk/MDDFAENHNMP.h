#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAOBOFPLADG.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define MDDFAENHNMP_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x12688C10)
#define MDDFAENHNMP_CCBEEINGPEO_OFFSET UNITYSDK_OFFSET(0x12688FB0)
#define MDDFAENHNMP_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x12689430)
#define MDDFAENHNMP_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x12689270)
#define MDDFAENHNMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12689310)
#define MDDFAENHNMP_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x126894C0)
#define MDDFAENHNMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126889E0)
#define MDDFAENHNMP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x126893A0)
#define MDDFAENHNMP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x12689160)
#define MDDFAENHNMP__CTOR_OFFSET UNITYSDK_OFFSET(0x12689300)

inline static constexpr unsigned int MDDFAENHNMP_TypeDefinitionIndex = 79007;

class MDDFAENHNMP : public ::DPMIMLBDKAI
{
public:
	::System::Int32 COJJJIFPBOH; // 0x38
	::DAOBOFPLADG CEPMALGKKII; // 0x3C
	::System::Boolean CGJDONPFCHM; // 0x48
	::System::Boolean OHPFLBHELAP; // 0x49
	::System::Byte _padding0[0x2];
	::System::Int32 OIBACACNJOH; // 0x4C
	::System::Int32 POEKFBHCNDL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MDDFAENHNMP_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDDFAENHNMP_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Boolean CCBEEINGPEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP_CCBEEINGPEO_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFAENHNMP_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MDDFAENHNMP_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDDFAENHNMP_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}
};
