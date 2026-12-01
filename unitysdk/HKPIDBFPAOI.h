#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define HKPIDBFPAOI_DIBPPGIIGDM_OFFSET UNITYSDK_OFFSET(0x18A028C0)
#define HKPIDBFPAOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A02BF0)
#define HKPIDBFPAOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A02AB0)
#define HKPIDBFPAOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A02630)
#define HKPIDBFPAOI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A02BE0)

inline static constexpr unsigned int HKPIDBFPAOI_TypeDefinitionIndex = 79751;

class HKPIDBFPAOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x18
	::EBCLJGKEICM* PGGKDGLMJEO; // 0x20
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PJDINBGPLFE; // 0x28
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x30
	::EBCLJGKEICM* JMCJBMFOAIA; // 0x38
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x40
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x48
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x50
	::EBCLJGKEICM* IOHMOOKCOOL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPIDBFPAOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* DIBPPGIIGDM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_DIBPPGIIGDM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
