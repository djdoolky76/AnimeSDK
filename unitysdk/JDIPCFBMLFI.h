#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define JDIPCFBMLFI_BKHGPPEDHLM_OFFSET UNITYSDK_OFFSET(0x160D3AF0)
#define JDIPCFBMLFI_FDBCNJDFEGF_OFFSET UNITYSDK_OFFSET(0x160D3B20)
#define JDIPCFBMLFI_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x160D3B10)
#define JDIPCFBMLFI_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x160D3B00)
#define JDIPCFBMLFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160D38A0)
#define JDIPCFBMLFI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x160D3920)
#define JDIPCFBMLFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160D3740)
#define JDIPCFBMLFI__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3A60)

inline static constexpr unsigned int JDIPCFBMLFI_TypeDefinitionIndex = 86333;

class JDIPCFBMLFI : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _GHLOGEHEGDJ_k__BackingField; // 0x28
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIPCFBMLFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BKHGPPEDHLM(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_BKHGPPEDHLM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_IDJIPBGKGCM_OFFSET))(this);
	}

	::EBCLJGKEICM* FDBCNJDFEGF()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_FDBCNJDFEGF_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIPCFBMLFI_PBHNDPLMOKE_OFFSET))(this);
	}
};
