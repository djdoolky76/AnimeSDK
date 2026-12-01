#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFAIPJCAMEC.h"
#include "unitysdk/Share/EAffixLevel.h"
#include "unitysdk/Share/EArcanaType.h"
#include "unitysdk/FFJDKCIOCKN.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKPBDJGMBJP_GKDGNKCGMBC_OFFSET UNITYSDK_OFFSET(0x214C72E0)
#define PKPBDJGMBJP_KFDJFCAAKDA_OFFSET UNITYSDK_OFFSET(0x214C7300)
#define PKPBDJGMBJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x214C7520)
#define PKPBDJGMBJP_POIEBHCELOD_OFFSET UNITYSDK_OFFSET(0x214C72F0)
#define PKPBDJGMBJP__CTOR_OFFSET UNITYSDK_OFFSET(0x214C72D0)

inline static constexpr unsigned int PKPBDJGMBJP_TypeDefinitionIndex = 11104;

class PKPBDJGMBJP : public ::JFAIPJCAMEC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* DADHBNPCOOD; // 0x58

	::System::Void _ctor(::FFJDKCIOCKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FFJDKCIOCKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKPBDJGMBJP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Share::EArcanaType GKDGNKCGMBC()
	{
		return ((::Share::EArcanaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBDJGMBJP_GKDGNKCGMBC_OFFSET))(this);
	}

	::Share::EAffixLevel POIEBHCELOD()
	{
		return ((::Share::EAffixLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBDJGMBJP_POIEBHCELOD_OFFSET))(this);
	}

	::System::Void KFDJFCAAKDA(::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKPBDJGMBJP_KFDJFCAAKDA_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBDJGMBJP_PJOICDKBJKE_OFFSET))(this);
	}
};
