#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HMODEAKDIBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B20170)
#define HMODEAKDIBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B20020)
#define HMODEAKDIBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B1FCD0)
#define HMODEAKDIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B20160)

inline static constexpr unsigned int HMODEAKDIBK_TypeDefinitionIndex = 67799;

class HMODEAKDIBK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APFLDENPBHC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FKDBEOBGNHL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ADKCJBPGHAC; // 0x38
	::FBHGBBPGIDE* IDMLJNGHKOB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PPJFHFHHLHE; // 0x48
	::UnityEngine::RectTransform* LCHKJKIOMNN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* ONLCALAMBOD; // 0x58
	::EBCLJGKEICM* JEEAPJNJNOO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LAIINDFKHOD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* KDDCNJBACMJ; // 0x70
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x78
	::FBHGBBPGIDE* MGLLJHPKFGE; // 0x80
	::FBHGBBPGIDE* HJHKENGHLNB; // 0x88
	::UnityEngine::GameObject* IGBAPMDGLMI; // 0x90
	::JCDKDPFBJEG* PMPCDJCFJGN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMODEAKDIBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMODEAKDIBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMODEAKDIBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMODEAKDIBK_OOMHGIGLFKE_OFFSET))(this);
	}
};
