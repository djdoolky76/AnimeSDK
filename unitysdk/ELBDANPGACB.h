#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLAOCIPGAH_LCGIEHEHFHD.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ELBDANPGACB_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x19B8D280)
#define ELBDANPGACB_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x19B8CF00)
#define ELBDANPGACB_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x19B8CE80)
#define ELBDANPGACB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8D2E0)

inline static constexpr unsigned int ELBDANPGACB_TypeDefinitionIndex = 58328;

class ELBDANPGACB
{
public:
	::System::String* NHFBFKDJCDG; // 0x10
	::System::UInt32 EGFCOHNOFNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBDANPGACB__CTOR_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HGLAOCIPGAH_LCGIEHEHFHD& DCHDJBDAIPN, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + ELBDANPGACB_OJJJGFLLELB_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, DCHDJBDAIPN, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void INCCCDJNING(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single))((::PBYTE)hIl2Cpp + ELBDANPGACB_INCCCDJNING_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBDANPGACB_COOGBFAIECB_OFFSET))(this);
	}
};
