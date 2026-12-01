#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define KEOHAPAMCGE_BKHGPPEDHLM_OFFSET UNITYSDK_OFFSET(0x16B8AD70)
#define KEOHAPAMCGE_FALFICMOMOH_OFFSET UNITYSDK_OFFSET(0x16B8AD60)
#define KEOHAPAMCGE_FDBCNJDFEGF_OFFSET UNITYSDK_OFFSET(0x16B8AD90)
#define KEOHAPAMCGE_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x16B8ADB0)
#define KEOHAPAMCGE_JFLLIKHGDLG_OFFSET UNITYSDK_OFFSET(0x16B8ADA0)
#define KEOHAPAMCGE_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x16B8AD80)
#define KEOHAPAMCGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B8AAA0)
#define KEOHAPAMCGE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16B8AB20)
#define KEOHAPAMCGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B8A930)
#define KEOHAPAMCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16B8ACD0)

inline static constexpr unsigned int KEOHAPAMCGE_TypeDefinitionIndex = 67211;

class KEOHAPAMCGE : public ::HMFKLNIKKFM
{
public:
	::MoleMole::UIGeneralButtonController* _PGBBLGPAPNM_k__BackingField; // 0x28
	::EBCLJGKEICM* _GHLOGEHEGDJ_k__BackingField; // 0x30
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FALFICMOMOH(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_FALFICMOMOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BKHGPPEDHLM(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_BKHGPPEDHLM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* FDBCNJDFEGF()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_FDBCNJDFEGF_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* JFLLIKHGDLG()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_JFLLIKHGDLG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_PBHNDPLMOKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOHAPAMCGE_OOMHGIGLFKE_OFFSET))(this);
	}
};
