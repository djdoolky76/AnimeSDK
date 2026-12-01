#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/ELDILNHIDBH_JHOKNLBECNM.h"
#include "unitysdk/FAMKFGMPCII.h"

namespace System { class EventArgs; }

#define ELDILNHIDBH_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x171089C0)
#define ELDILNHIDBH_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x17108D90)
#define ELDILNHIDBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17108E20)
#define ELDILNHIDBH_LIJIMKPFAJF_OFFSET UNITYSDK_OFFSET(0x17108A30)
#define ELDILNHIDBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17108810)
#define ELDILNHIDBH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17108D00)
#define ELDILNHIDBH_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x17108BE0)
#define ELDILNHIDBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17108CF0)

inline static constexpr unsigned int ELDILNHIDBH_TypeDefinitionIndex = 80702;

class ELDILNHIDBH : public ::DPMIMLBDKAI
{
public:
	::ELDILNHIDBH_JHOKNLBECNM DHJJOIGIPDB; // 0x38
	::FAMKFGMPCII BKINJKEGOHP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDILNHIDBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDILNHIDBH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ELDILNHIDBH_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDILNHIDBH_POLALEFBFPL_OFFSET))(this);
	}

	::System::Boolean LIJIMKPFAJF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ELDILNHIDBH_LIJIMKPFAJF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDILNHIDBH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ELDILNHIDBH_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDILNHIDBH_HLFIANNEPJE_OFFSET))(this);
	}
};
