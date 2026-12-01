#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDDMPAIIGAF.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define LJEAEFIHBEP_ABILCBJHIAG_OFFSET UNITYSDK_OFFSET(0x16556F70)
#define LJEAEFIHBEP_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x16556DB0)
#define LJEAEFIHBEP_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x16556C40)
#define LJEAEFIHBEP_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x165566C0)
#define LJEAEFIHBEP_PBIFNEDPMEN_OFFSET UNITYSDK_OFFSET(0x165569E0)
#define LJEAEFIHBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x16556F00)

inline static constexpr unsigned int LJEAEFIHBEP_TypeDefinitionIndex = 52345;

class LJEAEFIHBEP
{
public:
	::System::String* CBBAOIGBHKE; // 0x10
	::System::String* EPFLIILCDKP; // 0x18
	::UnityEngine::AnimationCurve* NELIKHNACJM; // 0x20
	::NPMDJLIFFLE* DHLEJOFHAAF; // 0x28
	::UnityEngine::AnimationCurve* LNLNCFKLEGE; // 0x30
	::MoleMole::EntityHandle MFHPCLJIBGA; // 0x38
	::MoleMole::EntityHandle NABBIILEJKI; // 0x48
	::UnityEngine::AnimationCurve* EDFMHIMNDML; // 0x58
	::System::String* HGMDAPKMKAC; // 0x60
	::MoleMole::EntityHandle PIOHHANAGIC; // 0x68
	::UnityEngine::Vector3 BLLOLEPFHPH; // 0x78
	::System::Single NBEGCDAHBFN; // 0x84
	::System::Single KKJOKABCKJA; // 0x88
	::UnityEngine::Vector3 EELHIACAADI; // 0x8C
	::UnityEngine::Vector3 GGJAKEIMPEM; // 0x98
	::HDDMPAIIGAF GJBDGPEBOBC; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEAEFIHBEP__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + LJEAEFIHBEP_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + LJEAEFIHBEP_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEAEFIHBEP_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ABILCBJHIAG(::HGLAOCIPGAH* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::EEDKBBELBEL* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + LJEAEFIHBEP_ABILCBJHIAG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::UnityEngine::Vector3 PBIFNEDPMEN(::System::Single HEHBCBJLNPL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LJEAEFIHBEP_PBIFNEDPMEN_OFFSET))(this, HEHBCBJLNPL);
	}
};
