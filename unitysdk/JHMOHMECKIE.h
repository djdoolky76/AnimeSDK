#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JHMOHMECKIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1628A100)
#define JHMOHMECKIE_HNDPOAPLKBD_OFFSET UNITYSDK_OFFSET(0x16289C90)
#define JHMOHMECKIE_JHKOFHPBDOJ_OFFSET UNITYSDK_OFFSET(0x16289E80)
#define JHMOHMECKIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1628A070)
#define JHMOHMECKIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16289A60)
#define JHMOHMECKIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1628A0F0)

inline static constexpr unsigned int JHMOHMECKIE_TypeDefinitionIndex = 44537;

class JHMOHMECKIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IMIMMJFAMLD; // 0x18
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HAGDENHKMJJ; // 0x20
	::UnityEngine::RectTransform* CJGJLPKEGAC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IPNIMCICAHP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FAJEKJFGOHC; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OPIKEJBLDNJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GPELANMNJMM; // 0x48
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x50
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMOHMECKIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHMOHMECKIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMOHMECKIE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JHKOFHPBDOJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHMOHMECKIE_JHKOFHPBDOJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HNDPOAPLKBD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHMOHMECKIE_HNDPOAPLKBD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHMOHMECKIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
