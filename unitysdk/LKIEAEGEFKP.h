#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }

#define LKIEAEGEFKP_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x1AFCB4A0)
#define LKIEAEGEFKP_DKNNLLNJAAE_OFFSET UNITYSDK_OFFSET(0x1AFCB880)
#define LKIEAEGEFKP_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x1AFCBC50)
#define LKIEAEGEFKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFCBCE0)
#define LKIEAEGEFKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCB360)
#define LKIEAEGEFKP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1AFCBBC0)
#define LKIEAEGEFKP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1AFCBAF0)
#define LKIEAEGEFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCBBB0)

inline static constexpr unsigned int LKIEAEGEFKP_TypeDefinitionIndex = 41132;

class LKIEAEGEFKP : public ::DPMIMLBDKAI
{
public:
	::System::Int32 ODMFDDBHGHK; // 0x38
	::System::Int32 HHJDLIOGAPI; // 0x3C
	::BOJAPGEJOHM EALMPJIDHMP; // 0x40
	::System::Int32 EAOILJMMLFE; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_HLFIANNEPJE_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* DKNNLLNJAAE()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKIEAEGEFKP_DKNNLLNJAAE_OFFSET))(this);
	}
};
