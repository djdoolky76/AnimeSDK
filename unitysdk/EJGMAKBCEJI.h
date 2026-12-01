#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EJGMAKBCEJI_BADOJEFPAEM_OFFSET UNITYSDK_OFFSET(0x17106F80)
#define EJGMAKBCEJI_DAIPBAAOKFH_OFFSET UNITYSDK_OFFSET(0x17106F50)
#define EJGMAKBCEJI_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x17106F60)
#define EJGMAKBCEJI_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x17106F70)
#define EJGMAKBCEJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17106D00)
#define EJGMAKBCEJI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17106D80)
#define EJGMAKBCEJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17106BA0)
#define EJGMAKBCEJI__CTOR_OFFSET UNITYSDK_OFFSET(0x17106EC0)

inline static constexpr unsigned int EJGMAKBCEJI_TypeDefinitionIndex = 63730;

class EJGMAKBCEJI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x28
	::EBCLJGKEICM* _FANMOPMPAGC_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGMAKBCEJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DAIPBAAOKFH(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_DAIPBAAOKFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* BADOJEFPAEM()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_BADOJEFPAEM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGMAKBCEJI_PBHNDPLMOKE_OFFSET))(this);
	}
};
