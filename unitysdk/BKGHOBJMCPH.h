#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/FMBFKMKEIOG.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define BKGHOBJMCPH_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x114ECDA0)
#define BKGHOBJMCPH_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x114ED2A0)
#define BKGHOBJMCPH_GOENNINFDJF_OFFSET UNITYSDK_OFFSET(0x114ECF50)
#define BKGHOBJMCPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114ED330)
#define BKGHOBJMCPH_KICAMFKDINL_OFFSET UNITYSDK_OFFSET(0x114ED3C0)
#define BKGHOBJMCPH_NBEAJGKDAIP_OFFSET UNITYSDK_OFFSET(0x114ED460)
#define BKGHOBJMCPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114ECCE0)
#define BKGHOBJMCPH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x114ED210)
#define BKGHOBJMCPH_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x114ED0B0)
#define BKGHOBJMCPH__CTOR_OFFSET UNITYSDK_OFFSET(0x114ED200)

inline static constexpr unsigned int BKGHOBJMCPH_TypeDefinitionIndex = 51072;

class BKGHOBJMCPH : public ::DPMIMLBDKAI
{
public:
	::System::Collections::Generic::Queue_1<::FMBFKMKEIOG>* DIBKOBKLDDG; // 0x38
	::FMBFKMKEIOG FHCAHMGFLID; // 0x40
	::System::Int32 KBKLGFPMOEN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GOENNINFDJF()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_GOENNINFDJF_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void KICAMFKDINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_KICAMFKDINL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NBEAJGKDAIP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHOBJMCPH_NBEAJGKDAIP_OFFSET))(this);
	}
};
