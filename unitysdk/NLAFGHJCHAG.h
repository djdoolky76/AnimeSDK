#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class MKBIIMJHFPN_1;

#define NLAFGHJCHAG_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x163F0810)
#define NLAFGHJCHAG_DKFKEAKIFAN_OFFSET UNITYSDK_OFFSET(0x163F03B0)
#define NLAFGHJCHAG_EDPJPLDMJNJ_OFFSET UNITYSDK_OFFSET(0x163F07E0)
#define NLAFGHJCHAG_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x163F07F0)
#define NLAFGHJCHAG_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x163F0800)
#define NLAFGHJCHAG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x163F05A0)
#define NLAFGHJCHAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163F0210)
#define NLAFGHJCHAG__CTOR_OFFSET UNITYSDK_OFFSET(0x163F0750)

inline static constexpr unsigned int NLAFGHJCHAG_TypeDefinitionIndex = 94237;

class NLAFGHJCHAG : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x28
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* IKKCANAJKHH; // 0x30
	::UnityEngine::RectTransform* _EKHJJKAFOCP_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void EDPJPLDMJNJ(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_EDPJPLDMJNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* DKFKEAKIFAN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_DKFKEAKIFAN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* BCCHMGBPBDH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_BCCHMGBPBDH_OFFSET))(this);
	}
};
