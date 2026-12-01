#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPOKJMKDJHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CB5A00)
#define HPOKJMKDJHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CB5840)
#define HPOKJMKDJHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CB5590)
#define HPOKJMKDJHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB59F0)

inline static constexpr unsigned int HPOKJMKDJHO_TypeDefinitionIndex = 54174;

class HPOKJMKDJHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JGDLBMDKFPC; // 0x18
	::EBCLJGKEICM* DONHPEBLKLE; // 0x20
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::FBHGBBPGIDE* FKDKGPHENKJ; // 0x38
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x40
	::FBHGBBPGIDE* NGKNLOAALEN; // 0x48
	::FBHGBBPGIDE* HAKMILACFDJ; // 0x50
	::FBHGBBPGIDE* EGDEFLLPPOL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DCEBENOHIHH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x68
	::FBHGBBPGIDE* EOAFAECOLFG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOKJMKDJHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPOKJMKDJHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPOKJMKDJHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOKJMKDJHO_OOMHGIGLFKE_OFFSET))(this);
	}
};
