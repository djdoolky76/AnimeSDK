#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define EFOAIPNMOGO_ABILCBJHIAG_OFFSET UNITYSDK_OFFSET(0x156A5C60)
#define EFOAIPNMOGO_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x156A5BE0)
#define EFOAIPNMOGO_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x156A5540)
#define EFOAIPNMOGO_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x156A5180)
#define EFOAIPNMOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x156A5C40)

inline static constexpr unsigned int EFOAIPNMOGO_TypeDefinitionIndex = 68417;

class EFOAIPNMOGO
{
public:
	::MoleMole::EntityHandle LHLGOKICKLL; // 0x10
	::UnityEngine::Vector3 JAHINADEHLD; // 0x20
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x2C
	::System::Single BOJGHJHIHJL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOAIPNMOGO__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + EFOAIPNMOGO_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + EFOAIPNMOGO_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOAIPNMOGO_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ABILCBJHIAG(::HGLAOCIPGAH* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::EEDKBBELBEL* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + EFOAIPNMOGO_ABILCBJHIAG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
