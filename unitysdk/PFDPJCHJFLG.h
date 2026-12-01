#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/FAMKFGMPCII.h"

namespace System { class EventArgs; }

#define PFDPJCHJFLG_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x18E55FB0)
#define PFDPJCHJFLG_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x18E56390)
#define PFDPJCHJFLG_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x18E56130)
#define PFDPJCHJFLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E56270)
#define PFDPJCHJFLG_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x18E561D0)
#define PFDPJCHJFLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E55E70)
#define PFDPJCHJFLG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18E56300)
#define PFDPJCHJFLG_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x18E56020)
#define PFDPJCHJFLG__CTOR_OFFSET UNITYSDK_OFFSET(0x18E561C0)

inline static constexpr unsigned int PFDPJCHJFLG_TypeDefinitionIndex = 60372;

class PFDPJCHJFLG : public ::DPMIMLBDKAI
{
public:
	::FAMKFGMPCII BKINJKEGOHP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDPJCHJFLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PFDPJCHJFLG_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
