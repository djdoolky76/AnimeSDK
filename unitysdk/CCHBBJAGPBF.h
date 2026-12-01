#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define CCHBBJAGPBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18488D40)
#define CCHBBJAGPBF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18488C00)
#define CCHBBJAGPBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18488910)
#define CCHBBJAGPBF__CTOR_OFFSET UNITYSDK_OFFSET(0x18488D30)

inline static constexpr unsigned int CCHBBJAGPBF_TypeDefinitionIndex = 39496;

class CCHBBJAGPBF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JOKCMLELMAD; // 0x18
	::FBHGBBPGIDE* PCOMHHAADEC; // 0x20
	::MoleMole::NotificationBadge* MPJHNBFJBBG; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* DAHOGDMALOP; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x48
	::MoleMole::NotificationBadge* MEGIEEINABC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DFLAHFKMKIK; // 0x58
	::EBCLJGKEICM* GMIPHDJOECL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FEAHEAAEAJK; // 0x68
	::EBCLJGKEICM* IJCPOMLGFGA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FEINHJDJKOM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* AIBDGOGNHAI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBBJAGPBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCHBBJAGPBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHBBJAGPBF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCHBBJAGPBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
