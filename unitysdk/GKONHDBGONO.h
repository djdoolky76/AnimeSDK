#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLAOCIPGAH_LCGIEHEHFHD.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define GKONHDBGONO_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x168515F0)
#define GKONHDBGONO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x16851380)
#define GKONHDBGONO_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x16851300)
#define GKONHDBGONO__CTOR_OFFSET UNITYSDK_OFFSET(0x16851650)

inline static constexpr unsigned int GKONHDBGONO_TypeDefinitionIndex = 96184;

class GKONHDBGONO
{
public:
	::UnityEngine::Vector3 DFAGPDKEHCL; // 0x10
	::System::Single OBGNHPKGLKP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKONHDBGONO__CTOR_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HGLAOCIPGAH_LCGIEHEHFHD& DCHDJBDAIPN, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + GKONHDBGONO_OJJJGFLLELB_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, DCHDJBDAIPN, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void INCCCDJNING(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single))((::PBYTE)hIl2Cpp + GKONHDBGONO_INCCCDJNING_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKONHDBGONO_COOGBFAIECB_OFFSET))(this);
	}
};
