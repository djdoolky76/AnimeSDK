#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBCOEIPFKE.h"

class BAKDMEANJNJ;
class ELELKDBCLED;
namespace MoleMole { class Note; }

#define NBLDPAHEACO_BCFOACFGHEJ_OFFSET UNITYSDK_OFFSET(0x13283810)
#define NBLDPAHEACO_DCJKDBLMIMM_OFFSET UNITYSDK_OFFSET(0x13283770)
#define NBLDPAHEACO__CTOR_OFFSET UNITYSDK_OFFSET(0x13283760)

inline static constexpr unsigned int NBLDPAHEACO_TypeDefinitionIndex = 71632;

class NBLDPAHEACO : public ::BKBCOEIPFKE
{
public:
	::System::Void _ctor(::MoleMole::Note* GIAJOOIGHFF, ::System::Double AFBHEPOBNKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*, ::System::Double))((::PBYTE)hIl2Cpp + NBLDPAHEACO__CTOR_OFFSET))(this, GIAJOOIGHFF, AFBHEPOBNKE);
	}

	::BAKDMEANJNJ* DCJKDBLMIMM(::ELELKDBCLED* DHJDEEKOCND)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + NBLDPAHEACO_DCJKDBLMIMM_OFFSET))(this, DHJDEEKOCND);
	}

	::BAKDMEANJNJ* BCFOACFGHEJ(::ELELKDBCLED* JHCNJMPAMGC)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + NBLDPAHEACO_BCFOACFGHEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
