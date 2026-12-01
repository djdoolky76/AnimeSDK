#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoBPLevelAnimation; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UICircleProgress; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IBHPDJGIGDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B2D1F0)
#define IBHPDJGIGDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B2D080)
#define IBHPDJGIGDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B2CC90)
#define IBHPDJGIGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B2D1E0)

inline static constexpr unsigned int IBHPDJGIGDN_TypeDefinitionIndex = 80350;

class IBHPDJGIGDN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ADCPFLIIDND; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x20
	::MoleMole::MonoBPLevelAnimation* BNOMIFCIFPP; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::JCDKDPFBJEG* ACDKEOHOELO; // 0x38
	::EBCLJGKEICM* KHHFPFIFIPJ; // 0x40
	::EBCLJGKEICM* IGHKJGOPBMA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HFHOPKCDMAK; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DGLEJGHGLEI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JKHNJIKEPPG; // 0x68
	::MoleMole::NotificationBadgeEx* JJHIDBFPFEP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GANPPHPIOPA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CKNFLHLBDGJ; // 0x80
	::EBCLJGKEICM* DFDINFMFELD; // 0x88
	::FBHGBBPGIDE* CNEPKKHPKLO; // 0x90
	::EBCLJGKEICM* MKJDMCOHBBG; // 0x98
	::MoleMole::NotificationBadgeEx* FLFKKJEHAFK; // 0xA0
	::FBHGBBPGIDE* AMFBHMDAHFO; // 0xA8
	::UnityEngine::UI::Extension::UICircleProgress* MGLLJHPKFGE; // 0xB0
	::JCDKDPFBJEG* MOJDEEKADPC; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* LIEGBIODDCF; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHPDJGIGDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBHPDJGIGDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBHPDJGIGDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHPDJGIGDN_OOMHGIGLFKE_OFFSET))(this);
	}
};
