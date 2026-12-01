#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define DCBLCHBAOOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142EF220)
#define DCBLCHBAOOH_LIFBLGBJKEO_OFFSET UNITYSDK_OFFSET(0x142EEF30)
#define DCBLCHBAOOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142EF120)
#define DCBLCHBAOOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142EEC90)
#define DCBLCHBAOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x142EF210)

inline static constexpr unsigned int DCBLCHBAOOH_TypeDefinitionIndex = 58418;

class DCBLCHBAOOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DKJEDMEMENE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IIOAKHLMHID; // 0x20
	::FBHGBBPGIDE* HLLFJBABPMG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* POENMIAGMEM; // 0x30
	::EBCLJGKEICM* EKFCHIIOJHE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EFKGEBJMMII; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* JOPPLBAGDBI; // 0x48
	::FBHGBBPGIDE* NCFGEIGKGON; // 0x50
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LHONKIJDFBO; // 0x60
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* JHEMHKLMPDJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBLCHBAOOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBLCHBAOOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LIFBLGBJKEO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBLCHBAOOH_LIFBLGBJKEO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBLCHBAOOH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBLCHBAOOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
