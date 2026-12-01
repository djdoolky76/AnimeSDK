#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class OOLOKEMDBPC;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PEKJJIDCCEM_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x14C8D350)
#define PEKJJIDCCEM_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14C8D260)
#define PEKJJIDCCEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C8D440)
#define PEKJJIDCCEM_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x14C8D4E0)
#define PEKJJIDCCEM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C8D190)
#define PEKJJIDCCEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C8CF30)
#define PEKJJIDCCEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8D250)

inline static constexpr unsigned int PEKJJIDCCEM_TypeDefinitionIndex = 84940;

class PEKJJIDCCEM : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::GameObject* HKBKKHFNCOD; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x28
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x30
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x48
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x50
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x60
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKJJIDCCEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::PEKJJIDCCEM* DPIIFIMLLKN(::OOLOKEMDBPC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::PEKJJIDCCEM*(*)(::OOLOKEMDBPC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::OOLOKEMDBPC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::OOLOKEMDBPC*))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKJJIDCCEM_OOMHGIGLFKE_OFFSET))(this);
	}
};
