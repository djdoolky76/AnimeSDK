#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BCMLJPBHLBH_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x114B9EE0)
#define BCMLJPBHLBH_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x114B9ED0)
#define BCMLJPBHLBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114B9CF0)
#define BCMLJPBHLBH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x114B9D70)
#define BCMLJPBHLBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114B9BB0)
#define BCMLJPBHLBH__CTOR_OFFSET UNITYSDK_OFFSET(0x114B9E40)

inline static constexpr unsigned int BCMLJPBHLBH_TypeDefinitionIndex = 67111;

class BCMLJPBHLBH : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _NAGMBKKLNJD_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMLJPBHLBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCMLJPBHLBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void KPKBGCJHEOB(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + BCMLJPBHLBH_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMLJPBHLBH_PBHNDPLMOKE_OFFSET))(this);
	}

	::EBCLJGKEICM* EMKCEGCNOMN()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMLJPBHLBH_EMKCEGCNOMN_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMLJPBHLBH_OOMHGIGLFKE_OFFSET))(this);
	}
};
