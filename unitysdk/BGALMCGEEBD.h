#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BGALMCGEEBD_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x14C81CF0)
#define BGALMCGEEBD_FEJAOGNGNGP_OFFSET UNITYSDK_OFFSET(0x14C81700)
#define BGALMCGEEBD_HLFLKILODGC_OFFSET UNITYSDK_OFFSET(0x14C818E0)
#define BGALMCGEEBD_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x14C81D00)
#define BGALMCGEEBD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C81A30)
#define BGALMCGEEBD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14C81AB0)
#define BGALMCGEEBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C81520)
#define BGALMCGEEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C81C60)

inline static constexpr unsigned int BGALMCGEEBD_TypeDefinitionIndex = 78405;

class BGALMCGEEBD : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* IKDIIBFPLPD; // 0x28
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x30
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PELBADDPMPM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGALMCGEEBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGALMCGEEBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGALMCGEEBD_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HLFLKILODGC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGALMCGEEBD_HLFLKILODGC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FEJAOGNGNGP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGALMCGEEBD_FEJAOGNGNGP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + BGALMCGEEBD_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGALMCGEEBD_OOMHGIGLFKE_OFFSET))(this);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGALMCGEEBD_LDMBCFBDKLB_OFFSET))(this);
	}
};
