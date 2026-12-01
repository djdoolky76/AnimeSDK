#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBCOEIPFKE.h"

class BAKDMEANJNJ;
class ELELKDBCLED;
namespace MoleMole { class Note; }

#define MHMJFBEKKJN_BCFOACFGHEJ_OFFSET UNITYSDK_OFFSET(0x131FC850)
#define MHMJFBEKKJN_DCJKDBLMIMM_OFFSET UNITYSDK_OFFSET(0x131FC7B0)
#define MHMJFBEKKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x131FC7A0)

inline static constexpr unsigned int MHMJFBEKKJN_TypeDefinitionIndex = 48639;

class MHMJFBEKKJN : public ::BKBCOEIPFKE
{
public:
	::System::Void _ctor(::MoleMole::Note* GIAJOOIGHFF, ::System::Double AFBHEPOBNKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*, ::System::Double))((::PBYTE)hIl2Cpp + MHMJFBEKKJN__CTOR_OFFSET))(this, GIAJOOIGHFF, AFBHEPOBNKE);
	}

	::BAKDMEANJNJ* DCJKDBLMIMM(::ELELKDBCLED* DHJDEEKOCND)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + MHMJFBEKKJN_DCJKDBLMIMM_OFFSET))(this, DHJDEEKOCND);
	}

	::BAKDMEANJNJ* BCFOACFGHEJ(::ELELKDBCLED* JHCNJMPAMGC)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + MHMJFBEKKJN_BCFOACFGHEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
