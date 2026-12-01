#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define FKNMEJCHIGL_AOOKCLJAEDG_OFFSET UNITYSDK_OFFSET(0x13874240)
#define FKNMEJCHIGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13874550)
#define FKNMEJCHIGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13874430)
#define FKNMEJCHIGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13873FD0)
#define FKNMEJCHIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13874540)

inline static constexpr unsigned int FKNMEJCHIGL_TypeDefinitionIndex = 86339;

class FKNMEJCHIGL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJGFMLJANOD; // 0x18
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CNKANPJGKHK; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AMHIAJHNPLA; // 0x40
	::FBHGBBPGIDE* HPIJLFIEGKP; // 0x48
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNMEJCHIGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKNMEJCHIGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKNMEJCHIGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AOOKCLJAEDG(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKNMEJCHIGL_AOOKCLJAEDG_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNMEJCHIGL_OOMHGIGLFKE_OFFSET))(this);
	}
};
