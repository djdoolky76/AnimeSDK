#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/FAMKFGMPCII.h"

namespace System { class EventArgs; }

#define PBNEJGPJCHA_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x14A732C0)
#define PBNEJGPJCHA_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x14A73810)
#define PBNEJGPJCHA_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x14A73770)
#define PBNEJGPJCHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A73940)
#define PBNEJGPJCHA_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x14A738A0)
#define PBNEJGPJCHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A730C0)
#define PBNEJGPJCHA_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14A739D0)
#define PBNEJGPJCHA_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14A73670)
#define PBNEJGPJCHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A73800)

inline static constexpr unsigned int PBNEJGPJCHA_TypeDefinitionIndex = 69171;

class PBNEJGPJCHA : public ::DPMIMLBDKAI
{
public:
	::System::Boolean OHPFLBHELAP; // 0x38
	::System::Boolean CGJDONPFCHM; // 0x39
	::System::Byte _padding0[0x2];
	::System::Int32 POEKFBHCNDL; // 0x3C
	::FAMKFGMPCII BKINJKEGOHP; // 0x40
	::System::Int32 OIBACACNJOH; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNEJGPJCHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNEJGPJCHA_PKBFKEOLKMJ_OFFSET))(this);
	}
};
