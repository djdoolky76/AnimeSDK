#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define OHEJPOGPDBE_AFHIKGHNNJN_OFFSET UNITYSDK_OFFSET(0x15DED030)
#define OHEJPOGPDBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15DED360)
#define OHEJPOGPDBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15DED180)
#define OHEJPOGPDBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DECC00)
#define OHEJPOGPDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x15DED350)

inline static constexpr unsigned int OHEJPOGPDBE_TypeDefinitionIndex = 60340;

class OHEJPOGPDBE : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* PHMJADOHKPB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HKMEEGEFCMI; // 0x20
	::UnityEngine::RectTransform* EBFOGPODGPD; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* GCOHHGGNMIC; // 0x30
	::UnityEngine::RectTransform* NIIBCJPBLKK; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* NIJEDHOKFMP; // 0x40
	::FBHGBBPGIDE* BPMHIPHDGNK; // 0x48
	::UnityEngine::RectTransform* PGLLGLCAJHG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BOEJMPKOBLL; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* EEDKMCKKMIK; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* HMFNDJAKAHH; // 0x68
	::UnityEngine::RectTransform* MPAICJEBOCD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MLLIOCLGJHE; // 0x78
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* ONPLDLNBMED; // 0x88
	::EBCLJGKEICM* NHKLDKMBBKJ; // 0x90
	::GAHFEIFNJIF_1<::System::Object*>* IFKFFDHILLD; // 0x98
	::GAHFEIFNJIF_1<::System::Object*>* DLGLHDOEBGC; // 0xA0
	::EBCLJGKEICM* JAPFMFALNMP; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* JGIFPPONMEC; // 0xB0
	::UnityEngine::RectTransform* JKGAPMGBNLL; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHEJPOGPDBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHEJPOGPDBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* AFHIKGHNNJN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHEJPOGPDBE_AFHIKGHNNJN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHEJPOGPDBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHEJPOGPDBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
