#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEIDIJMHNIO.h"
#include "unitysdk/HJGMNOPHKJO.h"

namespace MoleMole::Battle { class Entity; }

#define ANLJKCCKCAM_EEFNPIMMMNG_OFFSET UNITYSDK_OFFSET(0x18DB3660)
#define ANLJKCCKCAM_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x18DB3680)
#define ANLJKCCKCAM_PNMHKIMFFLJ_OFFSET UNITYSDK_OFFSET(0x18DB3670)
#define ANLJKCCKCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB3650)

inline static constexpr unsigned int ANLJKCCKCAM_TypeDefinitionIndex = 69887;

class ANLJKCCKCAM : public ::HEIDIJMHNIO
{
public:
	::HJGMNOPHKJO OOAGOBKPHOE; // 0x18
	::System::Boolean _FMOEFCKJPJK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLJKCCKCAM__CTOR_OFFSET))(this);
	}

	::System::Void EEFNPIMMMNG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANLJKCCKCAM_EEFNPIMMMNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PNMHKIMFFLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLJKCCKCAM_PNMHKIMFFLJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MDGEAPIIHMM()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLJKCCKCAM_MDGEAPIIHMM_OFFSET))(this);
	}
};
