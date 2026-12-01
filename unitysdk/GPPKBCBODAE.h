#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLAOCIPGAH_LCGIEHEHFHD.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define GPPKBCBODAE_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x13A31570)
#define GPPKBCBODAE_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x13A31200)
#define GPPKBCBODAE_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x13A31180)
#define GPPKBCBODAE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A315D0)

inline static constexpr unsigned int GPPKBCBODAE_TypeDefinitionIndex = 92517;

class GPPKBCBODAE
{
public:
	::System::String* NHFBFKDJCDG; // 0x10
	::System::UInt32 EGFCOHNOFNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPKBCBODAE__CTOR_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HGLAOCIPGAH_LCGIEHEHFHD& DCHDJBDAIPN, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + GPPKBCBODAE_OJJJGFLLELB_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, DCHDJBDAIPN, MKBNOGBFFMD, FEDKEGKPIPC);
	}

	::System::Void INCCCDJNING(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single))((::PBYTE)hIl2Cpp + GPPKBCBODAE_INCCCDJNING_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPKBCBODAE_COOGBFAIECB_OFFSET))(this);
	}
};
