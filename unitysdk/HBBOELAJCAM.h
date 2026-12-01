#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/FAMKFGMPCII.h"

namespace System { class EventArgs; }

#define HBBOELAJCAM_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x1754CDD0)
#define HBBOELAJCAM_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x1754D2E0)
#define HBBOELAJCAM_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1754D080)
#define HBBOELAJCAM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1754D1B0)
#define HBBOELAJCAM_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1754D240)
#define HBBOELAJCAM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1754CC90)
#define HBBOELAJCAM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1754D120)
#define HBBOELAJCAM_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1754CF70)
#define HBBOELAJCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1754D110)

inline static constexpr unsigned int HBBOELAJCAM_TypeDefinitionIndex = 55761;

class HBBOELAJCAM : public ::DPMIMLBDKAI
{
public:
	::FAMKFGMPCII BKINJKEGOHP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBOELAJCAM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBOELAJCAM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HBBOELAJCAM_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBOELAJCAM_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBBOELAJCAM_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBOELAJCAM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBOELAJCAM_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBBOELAJCAM_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HBBOELAJCAM_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
