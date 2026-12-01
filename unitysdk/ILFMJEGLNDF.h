#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBCOEIPFKE.h"

class BAKDMEANJNJ;
class ELELKDBCLED;
namespace MoleMole { class Note; }

#define ILFMJEGLNDF_BCFOACFGHEJ_OFFSET UNITYSDK_OFFSET(0x1483FE90)
#define ILFMJEGLNDF_DCJKDBLMIMM_OFFSET UNITYSDK_OFFSET(0x1483FDF0)
#define ILFMJEGLNDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1483FDE0)

inline static constexpr unsigned int ILFMJEGLNDF_TypeDefinitionIndex = 40798;

class ILFMJEGLNDF : public ::BKBCOEIPFKE
{
public:
	::System::Void _ctor(::MoleMole::Note* GIAJOOIGHFF, ::System::Double AFBHEPOBNKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*, ::System::Double))((::PBYTE)hIl2Cpp + ILFMJEGLNDF__CTOR_OFFSET))(this, GIAJOOIGHFF, AFBHEPOBNKE);
	}

	::BAKDMEANJNJ* DCJKDBLMIMM(::ELELKDBCLED* DHJDEEKOCND)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + ILFMJEGLNDF_DCJKDBLMIMM_OFFSET))(this, DHJDEEKOCND);
	}

	::BAKDMEANJNJ* BCFOACFGHEJ(::ELELKDBCLED* JHCNJMPAMGC)
	{
		return ((::BAKDMEANJNJ*(*)(::PVOID, ::ELELKDBCLED*))((::PBYTE)hIl2Cpp + ILFMJEGLNDF_BCFOACFGHEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
