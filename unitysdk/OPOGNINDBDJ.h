#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define OPOGNINDBDJ_ABILCBJHIAG_OFFSET UNITYSDK_OFFSET(0x15E32EE0)
#define OPOGNINDBDJ_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x15E32E60)
#define OPOGNINDBDJ_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x15E32D30)
#define OPOGNINDBDJ_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x15E32C40)
#define OPOGNINDBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15E32EC0)

inline static constexpr unsigned int OPOGNINDBDJ_TypeDefinitionIndex = 88837;

class OPOGNINDBDJ
{
public:
	::UnityEngine::Vector3 BEPGAMBNGNG; // 0x10
	::System::Single BCMEHODPCKN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOGNINDBDJ__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OPOGNINDBDJ_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OPOGNINDBDJ_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOGNINDBDJ_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ABILCBJHIAG(::HGLAOCIPGAH* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::EEDKBBELBEL* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OPOGNINDBDJ_ABILCBJHIAG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
