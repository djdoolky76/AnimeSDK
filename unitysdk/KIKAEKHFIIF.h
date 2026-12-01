#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBCOEIPFKE.h"

class BAKDMEANJNJ;
class ELELKDBCLED;
namespace MoleMole { class Note; }

#define KIKAEKHFIIF_BCFOACFGHEJ_OFFSET UNITYSDK_OFFSET(0x18F44810)
#define KIKAEKHFIIF_DCJKDBLMIMM_OFFSET UNITYSDK_OFFSET(0x18F44770)
#define KIKAEKHFIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F44760)

inline static constexpr unsigned int KIKAEKHFIIF_TypeDefinitionIndex = 69190;

class KIKAEKHFIIF : public ::BKBCOEIPFKE
{
public:
	::System::Void _ctor(::MoleMole::Note* GIAJOOIGHFF, ::System::Double AFBHEPOBNKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*, ::System::Double))((::PBYTE)hIl2Cpp + KIKAEKHFIIF__CTOR_OFFSET))(this, GIAJOOIGHFF, AFBHEPOBNKE);
	}

	::BAKDMEANJNJ* DCJKDBLMIMM(::ELELKDBCLED* DHJDEEKOCND)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + KIKAEKHFIIF_DCJKDBLMIMM_OFFSET))(this, DHJDEEKOCND);
	}

	::BAKDMEANJNJ* BCFOACFGHEJ(::ELELKDBCLED* JHCNJMPAMGC)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + KIKAEKHFIIF_BCFOACFGHEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
