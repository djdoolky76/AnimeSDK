#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

class BLNNJKBCBHI;
namespace System { class EventArgs; }

#define EGGHKBDEPML_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x19B82150)
#define EGGHKBDEPML_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x19B82B00)
#define EGGHKBDEPML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B82B90)
#define EGGHKBDEPML_OLNLKACCKFN_OFFSET UNITYSDK_OFFSET(0x19B82500)
#define EGGHKBDEPML_ONKCDPMDMHH_OFFSET UNITYSDK_OFFSET(0x19B82430)
#define EGGHKBDEPML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B82050)
#define EGGHKBDEPML_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19B82A70)
#define EGGHKBDEPML_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19B82990)
#define EGGHKBDEPML__CTOR_OFFSET UNITYSDK_OFFSET(0x19B82A60)

inline static constexpr unsigned int EGGHKBDEPML_TypeDefinitionIndex = 89338;

class EGGHKBDEPML : public ::DPMIMLBDKAI
{
public:
	::System::Int32 CAHHOOMJMMB; // 0x38
	::System::Int32 BCHNIOAEDAP; // 0x3C
	::System::Int32 IGDDKEFIHCA; // 0x40
	::System::Boolean DJELHCHPGDA; // 0x44
	::System::Boolean MMLFFIFOCGO; // 0x45
	::System::Boolean BNHAGEPPIBO; // 0x46
	::System::Boolean JJBFCAFMDDE; // 0x47

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EGGHKBDEPML_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Boolean OLNLKACCKFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML_OLNLKACCKFN_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EGGHKBDEPML_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHKBDEPML_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Boolean ONKCDPMDMHH(::BLNNJKBCBHI* MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + EGGHKBDEPML_ONKCDPMDMHH_OFFSET))(this, MFEIHGGBHPD);
	}
};
