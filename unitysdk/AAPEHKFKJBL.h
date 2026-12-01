#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define AAPEHKFKJBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B379F50)
#define AAPEHKFKJBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B379D70)
#define AAPEHKFKJBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B379A10)
#define AAPEHKFKJBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B379F40)

inline static constexpr unsigned int AAPEHKFKJBL_TypeDefinitionIndex = 42746;

class AAPEHKFKJBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x18
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* OEEHFNDIJHI; // 0x28
	::FBHGBBPGIDE* IINIEGEPCBB; // 0x30
	::UnityEngine::RectTransform* AFOFPABIDKL; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::UnityEngine::RectTransform* PGDKGLGJGBM; // 0x48
	::EBCLJGKEICM* HCEHGMLFIBD; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GLOJBANCBHL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AKPLOCCFALF; // 0x68
	::EBCLJGKEICM* DBIFPLCPPIB; // 0x70
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x78
	::GAHFEIFNJIF_1<::System::Object*>* FNJPOFMCDDG; // 0x80
	::EBCLJGKEICM* OOEFFNHLOAH; // 0x88
	::GAHFEIFNJIF_1<::System::Object*>* DPGMIGKFAHG; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPEHKFKJBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAPEHKFKJBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAPEHKFKJBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPEHKFKJBL_OOMHGIGLFKE_OFFSET))(this);
	}
};
