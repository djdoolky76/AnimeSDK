#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define CKNMOHDIFHH_ABILCBJHIAG_OFFSET UNITYSDK_OFFSET(0x184B0660)
#define CKNMOHDIFHH_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x184B0580)
#define CKNMOHDIFHH_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x184AFAF0)
#define CKNMOHDIFHH_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x184AFA40)
#define CKNMOHDIFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x184B0640)

inline static constexpr unsigned int CKNMOHDIFHH_TypeDefinitionIndex = 47040;

class CKNMOHDIFHH
{
public:
	::System::String* ALJEAGHMLDF; // 0x10
	::MoleMole::EntityHandle PMKLIJPMDKI; // 0x18
	::UnityEngine::Vector3 MKECDBGELON; // 0x28
	::System::Single BOJGHJHIHJL; // 0x34
	::System::Boolean FKHLKPCJKCP; // 0x38
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNMOHDIFHH__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + CKNMOHDIFHH_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + CKNMOHDIFHH_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNMOHDIFHH_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ABILCBJHIAG(::HGLAOCIPGAH* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::EEDKBBELBEL* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + CKNMOHDIFHH_ABILCBJHIAG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
