#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJLHMKBLEEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BF83F0)
#define HJLHMKBLEEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BF8270)
#define HJLHMKBLEEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BF7F90)
#define HJLHMKBLEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF83E0)

inline static constexpr unsigned int HJLHMKBLEEK_TypeDefinitionIndex = 73740;

class HJLHMKBLEEK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FKDKGPHENKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DCEBENOHIHH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JGDLBMDKFPC; // 0x30
	::UnityEngine::GameObject* EOAFAECOLFG; // 0x38
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x40
	::FBHGBBPGIDE* HAKMILACFDJ; // 0x48
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x50
	::UnityEngine::GameObject* EGDEFLLPPOL; // 0x58
	::FBHGBBPGIDE* NGKNLOAALEN; // 0x60
	::EBCLJGKEICM* DONHPEBLKLE; // 0x68
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x70
	::JCDKDPFBJEG* JGKJJMNGBEL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLHMKBLEEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJLHMKBLEEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLHMKBLEEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJLHMKBLEEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
