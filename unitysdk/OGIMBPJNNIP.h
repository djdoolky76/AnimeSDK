#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define OGIMBPJNNIP_ABILCBJHIAG_OFFSET UNITYSDK_OFFSET(0x15DE9F60)
#define OGIMBPJNNIP_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x15DE9EC0)
#define OGIMBPJNNIP_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x15DE9D60)
#define OGIMBPJNNIP_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x15DE9B20)
#define OGIMBPJNNIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE9F40)

inline static constexpr unsigned int OGIMBPJNNIP_TypeDefinitionIndex = 84529;

class OGIMBPJNNIP
{
public:
	::System::Single DOAELFPDIAF; // 0x10
	::UnityEngine::Vector3 KOKDILBHMHJ; // 0x14
	::System::Single KJIPEPMDFLC; // 0x20
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIMBPJNNIP__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OGIMBPJNNIP_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OGIMBPJNNIP_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIMBPJNNIP_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ABILCBJHIAG(::HGLAOCIPGAH* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::EEDKBBELBEL* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + OGIMBPJNNIP_ABILCBJHIAG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
